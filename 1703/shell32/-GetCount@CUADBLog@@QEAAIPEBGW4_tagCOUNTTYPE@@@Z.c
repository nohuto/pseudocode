/*
 * XREFs of ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180012580
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800120E0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18001261C (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x180012698 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetCount(CUADBLog *a1, const unsigned __int16 *a2, unsigned int a3)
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
  return CUACount::GetCount(v9, a3);
}
