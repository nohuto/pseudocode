/*
 * XREFs of sub_180591ED0 @ 0x180591ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180591ED0(PINIT_ONCE a1, signed __int32 *a2, PVOID *a3)
{
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  DWORD dwFlags; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( GetProfileType(&dwFlags) )
  {
    v5 = 0;
LABEL_4:
    dword_1807628C4 = dwFlags;
    goto LABEL_5;
  }
  v5 = sub_1800B1F90();
  if ( v5 >= 0 )
    goto LABEL_4;
LABEL_5:
  *a2 = v5;
  LOBYTE(v4) = v5 >= 0;
  return v4;
}
