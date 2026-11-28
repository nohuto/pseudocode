/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099CB8
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180098790 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098CD0 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804D2A0C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804D2B28 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D2C28 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804D2D5C (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804D2E4C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180098064 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18009816C (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800981E4 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800983D0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800985AC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        const WCHAR *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  const struct FNNRW3 *v9; // rdx
  unsigned int v10; // ebx
  __int64 result; // rax
  const struct FNNRW3 *v12; // r8
  LPCWCH v13; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v14; // [rsp+28h] [rbp-30h]

  CUADBLog::_LoadSession(this);
  v13 = this;
  v14 = a2;
  if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, &v13);
  else
    v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v13);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v10 = 0;
  if ( v8 < 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      v14 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUACount::LoadFrom(a4, v9, (struct NRWINFO *)&v13) < 0 )
      {
        CUACount::Initialize(a4, (struct IUASession *)(this + 612));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v12, (struct NRWINFO *)&v13);
      }
    }
  }
  result = CUACount::Initialize(a4, (struct IUASession *)(this + 612));
  if ( (int)result >= 0 )
    return v10;
  return result;
}
