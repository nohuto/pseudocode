/*
 * XREFs of sub_1803B0828 @ 0x1803B0828
 * Callers:
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1803B0828(__int64 a1, __int64 a2, __int64 a3)
{
  wchar_t **v3; // rsi
  const wchar_t *v6; // r14
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  const WCHAR *v14; // [rsp+90h] [rbp+40h] BYREF

  v3 = (wchar_t **)(a1 + 824);
  if ( *(_QWORD *)(a1 + 824) && *(_QWORD *)(a1 + 848) )
    goto LABEL_12;
  v6 = 0LL;
  memset(v12, 0, 24);
  v7 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1196u, a3, &v14, &v13) )
  {
    v8 = sub_1800C58B0((__int64)v12, (__int64)v14, (unsigned __int16)v13);
    v6 = (const wchar_t *)v12[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    v7 = sub_1800C5F00(v3, v6, *(_QWORD *)(a2 + 8));
    if ( v7 >= 0 )
    {
      v7 = -2147467259;
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1197u, v9, &v14, &v13) )
      {
        v10 = sub_1800C58B0((__int64)v12, (__int64)v14, (unsigned __int16)v13);
        v6 = (const wchar_t *)v12[0];
        v7 = v10;
      }
      if ( v7 >= 0 )
        v7 = sub_1800C5F00((wchar_t **)(a1 + 848), v6, *(_QWORD *)(a2 + 8));
    }
  }
  sub_1800C57DC((__int64)v12);
  if ( v7 >= 0 )
  {
LABEL_12:
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 464) + 80LL) & 0x400) != 0 )
      v3 = (wchar_t **)(a1 + 848);
    return (unsigned int)DirectUI::Element::SetAccHelp((DirectUI::Element *)a1, *v3);
  }
  return (unsigned int)v7;
}
