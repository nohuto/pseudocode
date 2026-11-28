/*
 * XREFs of sub_18048B1B0 @ 0x18048B1B0
 * Callers:
 *     sub_18048ADF0 @ 0x18048ADF0 (sub_18048ADF0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057CD8C @ 0x18057CD8C (sub_18057CD8C.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 */

__int64 __fastcall sub_18048B1B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  struct DirectUI::Element *Root; // rax
  __int64 v7; // rax
  int v8; // ebx
  __int64 v9; // r8
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-48h]
  _DWORD v15[4]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v16[4]; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+3Ch] [rbp-2Ch]
  _BYTE v18[4]; // [rsp+48h] [rbp-20h] BYREF
  int v19; // [rsp+4Ch] [rbp-1Ch]

  *(_QWORD *)a2 = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      v4 = *(_QWORD *)(a1 + 112);
      if ( v4 )
      {
        if ( (int)sub_18057CFE8(v4, a2, v16) >= 0 && (int)sub_18057CFE8(*(_QWORD *)(a1 + 48), v5, v15) >= 0 )
        {
          Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 112));
          v7 = sub_18057CD58(Root);
          v8 = HIDWORD(v7) - v17;
          v14 = sub_18057CD58(*(_QWORD *)(a1 + 80));
          sub_18057CD8C(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 80), v9, v18);
          v10 = v8 + v19 - HIDWORD(v14);
          v11 = v15[1] - v17;
          *(_DWORD *)a2 = v15[2] - v15[0];
          v12 = v10 / 2;
          if ( v11 < v12 )
            v12 = v11;
          *(_DWORD *)(a2 + 4) = v12;
        }
      }
    }
  }
  return a2;
}
