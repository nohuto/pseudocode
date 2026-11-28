/*
 * XREFs of sub_18005B71C @ 0x18005B71C
 * Callers:
 *     sub_18005B620 @ 0x18005B620 (sub_18005B620.c)
 *     sub_180593084 @ 0x180593084 (sub_180593084.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005B71C(int *a1)
{
  int v1; // eax
  int v3; // edx

  if ( (_BYTE)qword_180761488 )
  {
    v3 = (unsigned __int8)qword_180761488;
    goto LABEL_12;
  }
  if ( (MEMORY[0x7FFE02D0] & 0x10000) == 0 )
  {
    if ( MEMORY[0x7FFE0268] != (_BYTE)qword_180761488 && MEMORY[0x7FFE0264] == 1 )
    {
      v1 = 10;
      if ( MEMORY[0x7FFE02E8] > 0x51400u )
        v1 = 20;
      goto LABEL_7;
    }
    v3 = 20;
LABEL_12:
    *a1 = v3;
    return 0LL;
  }
  v1 = 10;
LABEL_7:
  *a1 = v1;
  return 0LL;
}
