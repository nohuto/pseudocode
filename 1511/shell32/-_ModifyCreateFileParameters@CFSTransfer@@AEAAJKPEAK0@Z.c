/*
 * XREFs of ?_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z @ 0x18043DBD4
 * Callers:
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043DCC0 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?ResultFromKnownError@@YAJK@Z @ 0x1802278BC (-ResultFromKnownError@@YAJK@Z.c)
 *     ?_ReduceDesiredAccess@CFSTransfer@@AEAA_NPEAK@Z @ 0x18043E92C (-_ReduceDesiredAccess@CFSTransfer@@AEAA_NPEAK@Z.c)
 */

__int64 __fastcall CFSTransfer::_ModifyCreateFileParameters(
        CFSTransfer *this,
        int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v4; // edx
  CFSTransfer *v5; // rcx
  unsigned int *v6; // r8
  _DWORD *v7; // r9
  unsigned int v8; // r10d
  unsigned int *v9; // r11
  unsigned int v11; // r8d

  v8 = ResultFromKnownError(a2);
  switch ( v4 )
  {
    case 5u:
      goto LABEL_7;
    case 0x20u:
      v11 = 1;
      if ( *v7 == 1 )
      {
        *v7 = 7;
      }
      else if ( !CFSTransfer::_ReduceDesiredAccess(v5, v9) )
      {
        return v8;
      }
      return v11;
    case 0x41u:
LABEL_7:
      if ( CFSTransfer::_ReduceDesiredAccess(v5, v6) )
        return 1;
      return v8;
  }
  if ( v4 <= 0xDB )
    return v8;
  if ( v4 > 0xDD )
  {
    if ( v4 != 1920 )
      return v8;
    goto LABEL_7;
  }
  if ( CFSTransfer::_ReduceDesiredAccess(v5, v6) )
    return 1;
  return v8;
}
