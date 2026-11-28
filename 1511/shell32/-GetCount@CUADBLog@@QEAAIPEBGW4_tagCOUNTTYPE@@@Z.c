/*
 * XREFs of ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E2EC
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008C0A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18008BD8C (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D578 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetCount(__int64 a1, const struct FNNRW3 *a2, int a3)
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
  CUADBLog::_LockedGetCountWithDefault(a1, a2, 1, (struct CUACount *)v9);
  return CUACount::GetCount((__int64)v9, a3);
}
