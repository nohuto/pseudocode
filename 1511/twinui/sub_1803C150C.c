/*
 * XREFs of sub_1803C150C @ 0x1803C150C
 * Callers:
 *     sub_1803B0F08 @ 0x1803B0F08 (sub_1803B0F08.c)
 *     sub_1803C1904 @ 0x1803C1904 (sub_1803C1904.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1803C150C(__int64 a1, wchar_t **a2, __int64 a3)
{
  int v5; // ebx
  wchar_t *v6; // rsi
  int v7; // eax
  wchar_t **v8; // rcx
  const wchar_t *v9; // r14
  int v10; // eax
  __int64 v11; // r8
  wchar_t *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+90h] [rbp+30h] BYREF
  const WCHAR *v18; // [rsp+98h] [rbp+38h] BYREF

  *a2 = 0LL;
  v5 = -2147467259;
  if ( *(_BYTE *)(a1 + 12) )
  {
    v13 = 0LL;
    v6 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x126Cu, a3, &v18, &v17) )
    {
      v7 = sub_1800C58B0((__int64)&v13, (__int64)v18, (unsigned __int16)v17);
      v6 = v13;
      v5 = v7;
    }
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a2 = v6;
    }
    v8 = &v13;
  }
  else
  {
    memset(v16, 0, sizeof(v16));
    v9 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x126Bu, a3, &v18, &v17) )
    {
      v10 = sub_1800C58B0((__int64)v16, (__int64)v18, (unsigned __int16)v17);
      v9 = (const wchar_t *)v16[0];
      v5 = v10;
    }
    if ( v5 >= 0 )
    {
      v11 = *(unsigned int *)(a1 + 8);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v5 = sub_1800C5F00(&v13, v9, v11);
      if ( v5 >= 0 )
      {
        *a2 = v13;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
      sub_1800C57DC((__int64)&v13);
    }
    v8 = (wchar_t **)v16;
  }
  sub_1800C57DC((__int64)v8);
  return (unsigned int)v5;
}
