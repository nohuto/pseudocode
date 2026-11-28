/*
 * XREFs of sub_1804EBEB0 @ 0x1804EBEB0
 * Callers:
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F22B0 @ 0x1804F22B0 (sub_1804F22B0.c)
 * Callees:
 *     sub_1804EBE48 @ 0x1804EBE48 (sub_1804EBE48.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_1804F1718 @ 0x1804F1718 (sub_1804F1718.c)
 */

char __fastcall sub_1804EBEB0(char a1)
{
  char v1; // bl
  char v3; // al
  int v4; // eax

  v1 = 1;
  if ( (dword_1807626BC & 1) != 0 )
  {
    v3 = byte_1807626C8;
  }
  else
  {
    dword_1807626BC |= 1u;
    if ( (unsigned __int8)sub_1804EBF50() && sub_1804EBE48() )
    {
      byte_1807626C8 = 1;
      goto LABEL_8;
    }
    v3 = 0;
    byte_1807626C8 = 0;
  }
  if ( !v3 )
  {
    v4 = dword_1807626C0;
    goto LABEL_14;
  }
LABEL_8:
  v4 = dword_1807626C0;
  if ( !dword_1807626C0 || a1 )
  {
    if ( (unsigned int)sub_1804F1718() == 1 )
    {
      dword_1807626C0 = 1;
      return v1;
    }
    v4 = 2;
    dword_1807626C0 = 2;
  }
LABEL_14:
  if ( v4 != 1 )
    return 0;
  return v1;
}
