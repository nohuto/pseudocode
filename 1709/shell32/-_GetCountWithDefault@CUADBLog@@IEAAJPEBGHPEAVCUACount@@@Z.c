/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6D3C
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180019BE8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800C5070 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6CE4 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800C7A54 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180456710 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180456A48 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180456B5C (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x180456C54 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x180456D78 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180456E60 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x1800C5CE4 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C5D54 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C5D94 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800C60F0 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  char *v12; // rsi
  char *v13; // rcx
  int v14; // eax
  const struct FNNRW3 *v15; // r8
  LPCWCH v16; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v17; // [rsp+28h] [rbp-50h]
  LPCWCH v18[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_DWORD *)this + 305) )
  {
    v18[0] = this;
    v18[1] = L"UEME_CTLSESSION";
    v12 = (char *)(this + 616);
    v13 = (char *)(this + 616);
    if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
      v14 = CUADBLog::s_Read(v13, 0x64Cu, v18);
    else
      v14 = CUADBLog::s_Nrw3Info(v13, 1612LL, v18);
    if ( v14 < 0 )
    {
      if ( (this[1422] & 1) == 0 )
      {
        memset_0(v12, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    *((_DWORD *)this + 305) = 0;
  }
  v16 = this;
  v17 = a2;
  if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, &v16);
  else
    v8 = CUADBLog::s_Nrw3Info(a4, 72LL, &v16);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v10 = 0;
  if ( v8 < 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      v17 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUACount::LoadFrom(a4, v9, (struct NRWINFO *)&v16) < 0 )
      {
        CUACount::Initialize(a4, (struct IUASession *)(this + 612));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v15, (struct NRWINFO *)&v16);
      }
    }
  }
  result = CUACount::Initialize(a4, (struct IUASession *)(this + 612));
  if ( (int)result >= 0 )
    return v10;
  return result;
}
