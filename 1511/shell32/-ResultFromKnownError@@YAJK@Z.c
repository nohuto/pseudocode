/*
 * XREFs of ?ResultFromKnownError@@YAJK@Z @ 0x1802278BC
 * Callers:
 *     SHGetUserDisplayName @ 0x180130820 (SHGetUserDisplayName.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x180228208 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 *     ?_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z @ 0x18043DBD4 (-_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ResultFromKnownError(int a1)
{
  if ( a1 )
  {
    if ( a1 > 0 )
      return (unsigned __int16)a1 | 0x80070000;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)a1;
}
