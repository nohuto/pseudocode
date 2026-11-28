/*
 * XREFs of sub_1803B41E0 @ 0x1803B41E0
 * Callers:
 *     sub_1803B41A0 @ 0x1803B41A0 (sub_1803B41A0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803B3F54 @ 0x1803B3F54 (sub_1803B3F54.c)
 *     sub_1803B4094 @ 0x1803B4094 (sub_1803B4094.c)
 */

__int64 __fastcall sub_1803B41E0(DirectUI::Element *a1, int a2, _BYTE *a3)
{
  unsigned int *v5; // r15
  int v6; // ebx
  const struct DirectUI::PropertyInfo *v7; // rax
  __int64 v8; // r8
  unsigned int v9; // edx
  const unsigned __int16 *v10; // r14
  int v11; // eax
  _QWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF
  struct DirectUI::Value *v15; // [rsp+A0h] [rbp+50h] BYREF
  const WCHAR *v16; // [rsp+A8h] [rbp+58h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a2 && a2 < 14 )
  {
    v15 = 0LL;
    v5 = (unsigned int *)((char *)&unk_1806C31F0 + 36 * a2);
    v6 = sub_1803B3F54(a1, v5, -1 - *((_BYTE *)a1 + 339), &v15);
    if ( v6 >= 0 )
    {
      v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
      v6 = DirectUI::Element::SetValue(a1, v7, 1, v15);
      if ( v6 >= 0 )
      {
        v9 = *v5;
        v10 = 0LL;
        memset(v13, 0, 24);
        v6 = -2147467259;
        if ( sub_1800C6650((HMODULE)&_ImageBase, v9, v8, &v16, &v14) )
        {
          v11 = sub_1800C58B0((__int64)v13, (__int64)v16, (unsigned __int16)v14);
          v10 = (const unsigned __int16 *)v13[0];
          v6 = v11;
        }
        if ( v6 >= 0 )
        {
          if ( a3 )
            *a3 = 1;
          v6 = sub_1803B4094(a1, v10);
        }
        sub_1800C57DC((__int64)v13);
      }
    }
    sub_18021A9A4(&v15);
  }
  else
  {
    return (unsigned int)sub_1803B4094(a1, (const unsigned __int16 *)&pszDefault);
  }
  return (unsigned int)v6;
}
