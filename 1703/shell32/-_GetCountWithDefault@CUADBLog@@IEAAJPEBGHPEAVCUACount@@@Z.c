/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800121EC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18001261C (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180084EB8 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180453D60 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180453F68 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18045407C (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180454174 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804542A4 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18045438C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180083CC4 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083D24 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180084B00 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        const WCHAR *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  const struct FNNRW3 *v9; // rdx
  unsigned int v10; // esi
  __int64 result; // rax
  char *v12; // rcx
  int v13; // eax
  const struct FNNRW3 *v14; // r8
  LPCWCH v15; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v16; // [rsp+28h] [rbp-50h]
  LPCWCH v17[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 305) )
  {
    v17[0] = this;
    v17[1] = L"UEME_CTLSESSION";
    v12 = (char *)(this + 616);
    if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      v13 = CUADBLog::s_Read(v12, 0x64Cu, v17);
    else
      v13 = CUADBLog::s_Nrw3Info(v12, 1612LL, v17);
    if ( v13 < 0 )
    {
      if ( (this[1422] & 1) == 0 )
      {
        memset_0((void *)(this + 616), 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    *((_DWORD *)this + 305) = 0;
  }
  v15 = this;
  v16 = a2;
  if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, &v15);
  else
    v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v15);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v10 = 0;
  if ( v8 < 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      v16 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUACount::LoadFrom(a4, v9, (struct NRWINFO *)&v15) < 0 )
      {
        CUACount::Initialize(a4, (struct IUASession *)(this + 612));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v14, (struct NRWINFO *)&v15);
      }
    }
  }
  result = CUACount::Initialize(a4, (struct IUASession *)(this + 612));
  if ( (int)result >= 0 )
    return v10;
  return result;
}
