/*
 * XREFs of ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180456B5C
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180456080 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C5D94 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800C65A4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6D3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x1800C6E20 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800C75E0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?SetCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@I@Z @ 0x1804576B0 (-SetCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@I@Z.c)
 */

__int64 __fastcall CUADBLog::SetCount(__int64 a1, unsigned __int16 *a2, unsigned int a3, unsigned int a4)
{
  int CountWithDefault; // edi
  char *v9; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v11; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-39h] BYREF
  char v15; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+80h] [rbp+17h]

  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)a1) )
  {
    memset_0(v14, 0, 0x48uLL);
    v16 = -1;
    v9 = &v15;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v9 = -1082130432;
      v9 += 4;
    }
    v17 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)a1, a2, 0, (struct CUACount *)v14);
    if ( CountWithDefault >= 0 )
    {
      CUACount::SetCount(v14, a3, a4);
      CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, (char *)a2, (struct CUACount *)v14);
      v13[0] = a1;
      v13[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v14, 1, v11, (struct NRWINFO *)v13);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)a1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)CountWithDefault;
}
