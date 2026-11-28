/*
 * XREFs of s_CalculateNotifyMask @ 0x1800AD098
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall s_CalculateNotifyMask(const unsigned __int64 *prgMessages, unsigned int cMessages, bool a3)
{
  unsigned __int64 result; // rax
  const unsigned __int64 *v4; // r10
  __int64 v6; // r8
  __int64 v7; // r9

  result = 0LL;
  v4 = s_rgShellHookBitArray;
  if ( cMessages )
  {
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)(v7 >> 3) >= 0x2D )
        return result;
      if ( *v4 == *prgMessages )
        break;
      if ( *v4 >= *prgMessages )
        goto LABEL_10;
      ++v4;
      v7 += 8LL;
LABEL_7:
      if ( (unsigned int)(v6 >> 3) >= cMessages )
        return result;
    }
    result |= 1LL << (v7 >> 3);
    ++v4;
    v7 += 8LL;
LABEL_10:
    ++prgMessages;
    v6 += 8LL;
    goto LABEL_7;
  }
  return result;
}
