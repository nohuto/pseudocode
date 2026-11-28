/*
 * XREFs of ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x18040B0C8
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x18040A980 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     PathGetPathDisplayName @ 0x180236400 (PathGetPathDisplayName.c)
 *     ?GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z @ 0x18040AAB0 (-GetRemotePath@CMtPtRemote@@UEAAJPEAGK@Z.c)
 */

__int64 __fastcall CMtPtRemote::_GetDisplayName(CMtPtRemote *this, char *a2, unsigned int a3)
{
  __int64 result; // rax
  char v6[528]; // [rsp+20h] [rbp-228h] BYREF

  *(_WORD *)a2 = 0;
  result = CMtPtRemote::GetRemotePath(this, v6, 0x104u);
  if ( (int)result >= 0 )
    return PathGetPathDisplayName((__int64)v6, a2, a3);
  return result;
}
