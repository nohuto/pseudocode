/*
 * XREFs of ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800A8CD0
 * Callers:
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1800A8050 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 * Callees:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180081A20 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180081A80 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800A89A8 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::IsEmpty(CRecycleBinBase *this)
{
  int v2; // ebx
  int RecycleData; // eax
  void *v4; // rcx
  void **v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+28h] [rbp-58h]
  CRecycleBinBase *v8; // [rsp+30h] [rbp-50h]
  int v9; // [rsp+38h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-40h]
  _BYTE v11[24]; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+60h] [rbp-20h]
  LPVOID pv; // [rsp+68h] [rbp-18h]

  v2 = CRecycleBinBase::_ValidateRecycleBin(this);
  if ( v2 >= 0 )
  {
    v10 = -1LL;
    v6 = &CRecycleBinBaseEnum::`vftable';
    v7 = 1;
    v8 = this;
    v9 = 64;
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
    v12 = 0;
    pv = 0LL;
    RecycleData = CRecycleBinBaseEnum::NextRecycleData((CRecycleBinBaseEnum *)&v6, (struct RecycleDataV2 *)v11, 0LL);
    v4 = pv;
    v2 = RecycleData >= 0;
    pv = 0LL;
    CoTaskMemFree(v4);
    CRecycleBinBaseEnum::~CRecycleBinBaseEnum((CRecycleBinBase **)&v6);
  }
  return (unsigned int)v2;
}
