/*
 * XREFs of ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E088
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x18008BCA4 (-UpdateFileTime@CUACount@@QEAAXXZ.c)
 *     ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x18008BCF0 (-IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008CE54 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D640 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::IncCount(__int64 a1, const struct FNNRW3 *a2, int a3)
{
  int v6; // edi
  char *v7; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v9; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-29h] BYREF
  char v13; // [rsp+40h] [rbp-19h] BYREF
  int v14; // [rsp+68h] [rbp+Fh]
  int v15; // [rsp+80h] [rbp+27h]

  v6 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)a1) )
  {
    memset_0(v12, 0, 0x48uLL);
    v14 = -1;
    v7 = &v13;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v7 = -1082130432;
      v7 += 4;
    }
    v15 &= 0xFFFFFFF8;
    CUADBLog::_GetCountWithDefault(a1, a2, 1, (struct CUACount *)v12);
    CUACount::IncCount((__int64)v12, a3);
    if ( !a3 )
      CUACount::UpdateFileTime((CUACount *)v12);
    CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, (char *)a2, (struct CUACount *)v12);
    v11[0] = a1;
    v11[1] = a2;
    v6 = CUACount::SaveTo((CUACount *)v12, 1, v9, (struct NRWINFO *)v11);
    if ( v6 >= 0 )
      CUADBLog::_SaveSession((CUADBLog *)a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v6;
}
