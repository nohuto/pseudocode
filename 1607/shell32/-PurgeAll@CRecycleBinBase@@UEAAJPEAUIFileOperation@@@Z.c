/*
 * XREFs of ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180498920
 * Callers:
 *     <none>
 * Callees:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180087030 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800870C8 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800AF804 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x180498EE0 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::PurgeAll(CRecycleBinBase *this, struct IFileOperation *a2, unsigned __int64 a3)
{
  int v5; // edi
  void *v6; // rcx
  void **v8; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+28h] [rbp-D8h]
  CRecycleBinBase *v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  _BYTE v13[24]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+60h] [rbp-A0h]
  LPVOID pv; // [rsp+68h] [rbp-98h]
  struct _WIN32_FIND_DATAW v16; // [rsp+70h] [rbp-90h] BYREF

  v5 = -2147024809;
  if ( a2 )
  {
    v5 = CRecycleBinBase::_ValidateRecycleBin(this, (__int64)a2, a3);
    if ( v5 >= 0 )
    {
      v12 = -1LL;
      v8 = &CRecycleBinBaseEnum::`vftable';
      v9 = 1;
      v10 = this;
      v11 = 64;
      _InterlockedIncrement((volatile signed __int32 *)this + 35);
      v14 = 0;
      pv = 0LL;
      while ( CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)&v8, (struct RecycleDataV2 *)v13, &v16) >= 0 )
        CRecycleBinBase::_AddPurgeItem(this, v16.cFileName, a2);
      v6 = pv;
      pv = 0LL;
      CoTaskMemFree(v6);
      CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v8);
    }
  }
  return (unsigned int)v5;
}
