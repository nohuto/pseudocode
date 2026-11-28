/*
 * XREFs of ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18008E390
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008C0A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D578 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetExcludeNewAppFromMFU(__int64 SecuritySet, const struct FNNRW3 *a2)
{
  char *v4; // rdi
  __int64 i; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-78h] BYREF
  char v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+58h] [rbp-40h]
  unsigned int v10; // [rsp+64h] [rbp-34h]
  int v11; // [rsp+70h] [rbp-28h]

  memset_0(v7, 0, 0x48uLL);
  v9 = -1;
  v4 = &v8;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v4 = -1082130432;
    v4 += 4;
  }
  v11 &= 0xFFFFFFF8;
  CUADBLog::_LockedGetCountWithDefault(SecuritySet, a2, 1, (struct CUACount *)v7);
  return v10;
}
