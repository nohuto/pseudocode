/*
 * XREFs of sub_1803C1A34 @ 0x1803C1A34
 * Callers:
 *     sub_1803B0D28 @ 0x1803B0D28 (sub_1803B0D28.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1803C1B38 @ 0x1803C1B38 (sub_1803C1B38.c)
 *     sub_1803C1BDC @ 0x1803C1BDC (sub_1803C1BDC.c)
 *     sub_1803C1C24 @ 0x1803C1C24 (sub_1803C1C24.c)
 */

__int64 __fastcall sub_1803C1A34(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r10
  __int64 v9; // r8
  unsigned int v10; // edx
  const unsigned __int16 *v11; // rsi
  int v12; // eax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v7 = sub_1803C1C24(a3, a4);
  *(_DWORD *)(a1 + 8) = v7;
  if ( v7 )
  {
    if ( *(_QWORD *)a1 || (v6 = sub_1803C1B38(a1, v8), v6 >= 0) )
    {
      v6 = sub_1803C1BDC(a1);
      if ( v6 >= 0 )
      {
        v10 = *(_DWORD *)(a1 + 8);
        v11 = 0LL;
        memset(v14, 0, 24);
        v6 = -2147467259;
        if ( sub_1800C6650((HMODULE)&_ImageBase, v10, v9, (const WCHAR **)&a5, &v15) )
        {
          v12 = sub_1800C58B0((__int64)v14, a5, (unsigned __int16)v15);
          v11 = (const unsigned __int16 *)v14[0];
          v6 = v12;
        }
        if ( v6 >= 0 )
          v6 = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, v11);
        sub_1800C57DC((__int64)v14);
      }
    }
  }
  else if ( *(_QWORD *)a1 )
  {
    v6 = DirectUI::Element::Destroy(*(DirectUI::Element **)a1, 0);
    if ( v6 >= 0 )
      *(_QWORD *)a1 = 0LL;
  }
  return (unsigned int)v6;
}
