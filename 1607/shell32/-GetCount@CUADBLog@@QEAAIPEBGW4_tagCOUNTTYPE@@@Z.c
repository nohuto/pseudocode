/*
 * XREFs of ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180098CD0
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18009A530 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x180098044 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180098E7C (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180098EB0 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099CB8 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetCount(CUADBLog *a1, const unsigned __int16 *a2, int a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-88h] BYREF
  char v10; // [rsp+30h] [rbp-78h] BYREF
  int v11; // [rsp+58h] [rbp-50h]
  int v12; // [rsp+70h] [rbp-38h]

  memset_0(v9, 0, 0x48uLL);
  v11 = -1;
  v6 = &v10;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v6 = -1082130432;
    v6 += 4;
  }
  v12 &= 0xFFFFFFF8;
  CUADBLog::_LockLong(a1);
  CUADBLog::_GetCountWithDefault(a1, a2, 1, (struct CUACount *)v9);
  CUADBLog::_UnlockLong(a1);
  return CUACount::GetCount((__int64)v9, a3);
}
