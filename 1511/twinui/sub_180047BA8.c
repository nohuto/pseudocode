/*
 * XREFs of sub_180047BA8 @ 0x180047BA8
 * Callers:
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_180361260 @ 0x180361260 (sub_180361260.c)
 *     sub_180386B20 @ 0x180386B20 (sub_180386B20.c)
 *     sub_1803871A8 @ 0x1803871A8 (sub_1803871A8.c)
 *     sub_1803B75F4 @ 0x1803B75F4 (sub_1803B75F4.c)
 *     sub_1804B5F58 @ 0x1804B5F58 (sub_1804B5F58.c)
 *     sub_18059ECA4 @ 0x18059ECA4 (sub_18059ECA4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 */

__int64 __fastcall sub_180047BA8(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  PZZWSTR v5; // rdi
  PZZWSTR pwszLanguagesBuffer[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 pcchLanguagesBuffer; // [rsp+60h] [rbp+20h] BYREF
  ULONG pulNumLanguages; // [rsp+68h] [rbp+28h] BYREF

  pcchLanguagesBuffer = a1;
  *a2 = 0LL;
  v3 = 0;
  if ( !pv || !*(_WORD *)pv )
  {
    AcquireSRWLockExclusive(&stru_18075F4B0);
    if ( pv && *(_WORD *)pv )
    {
LABEL_12:
      ReleaseSRWLockExclusive(&stru_18075F4B0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      return (unsigned int)sub_1800C5F30(&pv, a2);
    }
    memset(pwszLanguagesBuffer, 0, 24);
    v3 = sub_1800C5C1C(pwszLanguagesBuffer, 260LL);
    if ( v3 >= 0 )
    {
      LODWORD(pcchLanguagesBuffer) = 260;
      v5 = pwszLanguagesBuffer[0];
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer[0], (PULONG)&pcchLanguagesBuffer) )
      {
LABEL_9:
        if ( v3 >= 0 && v5 && *v5 )
          v3 = sub_1800C58B0(&pv, v5, -1LL);
        goto LABEL_11;
      }
      if ( GetLastError() != 122
        || (LODWORD(pcchLanguagesBuffer) = 0,
            !GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, (PULONG)&pcchLanguagesBuffer)) )
      {
LABEL_20:
        v3 = sub_1800B1F90();
        goto LABEL_9;
      }
      v3 = sub_1800C5C1C(pwszLanguagesBuffer, (unsigned int)pcchLanguagesBuffer);
      if ( v3 >= 0 )
      {
        v5 = pwszLanguagesBuffer[0];
        if ( GetThreadPreferredUILanguages(
               0x38u,
               &pulNumLanguages,
               pwszLanguagesBuffer[0],
               (PULONG)&pcchLanguagesBuffer) )
        {
          goto LABEL_9;
        }
        goto LABEL_20;
      }
    }
LABEL_11:
    sub_1800C57DC(pwszLanguagesBuffer);
    goto LABEL_12;
  }
  return (unsigned int)sub_1800C5F30(&pv, a2);
}
