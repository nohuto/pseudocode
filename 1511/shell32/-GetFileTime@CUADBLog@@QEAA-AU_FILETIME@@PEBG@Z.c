/*
 * XREFs of ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008E4E4
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008C0A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D578 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

struct _FILETIME __fastcall CUADBLog::GetFileTime(__int64 SecuritySet, unsigned __int16 *a2, const struct FNNRW3 *a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-88h] BYREF
  char v10; // [rsp+30h] [rbp-78h] BYREF
  int v11; // [rsp+58h] [rbp-50h]
  __int64 v12; // [rsp+5Ch] [rbp-4Ch]
  int v13; // [rsp+70h] [rbp-38h]

  *(_QWORD *)a2 = 0LL;
  memset_0(v9, 0, 0x48uLL);
  v11 = -1;
  v6 = &v10;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v6 = -1082130432;
    v6 += 4;
  }
  v13 &= 0xFFFFFFF8;
  if ( !(unsigned int)CUADBLog::_LockedGetCountWithDefault(SecuritySet, a3, 0, (struct CUACount *)v9) )
    *(_QWORD *)a2 = v12;
  return (struct _FILETIME)a2;
}
