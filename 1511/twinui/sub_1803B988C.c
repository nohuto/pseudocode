/*
 * XREFs of sub_1803B988C @ 0x1803B988C
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803B9710 @ 0x1803B9710 (sub_1803B9710.c)
 *     sub_1803B9CB8 @ 0x1803B9CB8 (sub_1803B9CB8.c)
 */

__int64 __fastcall sub_1803B988C(__int64 a1, int a2, struct DirectUI::Element *a3)
{
  const unsigned __int16 *v3; // rdi
  int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // r8
  int v9; // edi
  DirectUI::Element *v10; // rsi
  struct DirectUI::Element *v11; // rdi
  int v12; // eax
  unsigned int *v13; // rcx
  __int64 v14; // rdx
  struct DirectUI::Element *v16; // [rsp+58h] [rbp+20h] BYREF

  v3 = L"StartTileDisplayName";
  v6 = 1;
  if ( a2 == 3 )
  {
    v3 = L"ToastTileDisplayName";
    v6 = 2;
  }
  v7 = sub_18004C034(a1, v6);
  v9 = sub_18039F7F4(v7, v3, v8, a3, 0LL, &v16);
  if ( v9 >= 0 )
  {
    v10 = v16;
    v11 = 0LL;
    if ( v16 )
    {
      if ( (unsigned int)sub_1803B9710((__int64)v16) )
        v11 = v10;
      v10 = v16;
    }
    *(_QWORD *)a1 = v11;
    if ( v11 )
    {
      v12 = DirectUI::Element::Add(a3, v11);
      v13 = *(unsigned int **)a1;
      v9 = v12;
      if ( v12 >= 0 )
      {
        v14 = v13[85];
        v13[86] = *(_DWORD *)(a1 + 8);
        sub_1803B9CB8(v13, v14);
      }
      else
      {
        DirectUI::Element::Destroy((DirectUI::Element *)v13, 1);
        *(_QWORD *)a1 = 0LL;
      }
    }
    else
    {
      v9 = -2147418113;
      DirectUI::Element::Destroy(v10, 1);
    }
  }
  return (unsigned int)v9;
}
