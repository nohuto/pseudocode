/*
 * XREFs of sub_18032C320 @ 0x18032C320
 * Callers:
 *     sub_18032A518 @ 0x18032A518 (sub_18032A518.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032A72C @ 0x18032A72C (sub_18032A72C.c)
 *     sub_18032A880 @ 0x18032A880 (sub_18032A880.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_18032C320(__int64 a1, __int64 a2, DirectUI::Element *a3, __int64 a4, char a5)
{
  unsigned int v5; // r14d
  bool KeyWithin; // bp
  unsigned __int64 v9; // rsi
  int v10; // edi
  __int64 v11; // rax
  DirectUI::Element *v12; // r12
  int v13; // esi
  DirectUI::Element *v14; // r14
  struct DirectUI::Element *v16; // [rsp+78h] [rbp+10h] BYREF
  DirectUI::Element *v17; // [rsp+80h] [rbp+18h]
  unsigned int v18; // [rsp+88h] [rbp+20h]

  v18 = a4;
  v17 = a3;
  v5 = a4;
  if ( a5 )
    KeyWithin = DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1);
  else
    KeyWithin = 0;
  if ( KeyWithin )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 232) + 168LL))(*(_QWORD *)(a1 + 232));
  v9 = *(_QWORD *)(a2 + 8);
  if ( v9 > 0x7FFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = 0;
    if ( !(_DWORD)v9 && KeyWithin )
    {
      v11 = sub_18057D958(a1, qword_180761C38);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
      v5 = v18;
    }
    v12 = v17;
    v13 = v9 - 1;
    do
    {
      if ( v13 < 0 )
        break;
      v10 = sub_18032A72C(a1, *(_DWORD *)a2 + 32 * v13, v5, a4, (__int64 *)&v16);
      if ( v10 >= 0 )
      {
        v14 = v16;
        v10 = DirectUI::Element::Add(v12, v16);
        if ( v10 < 0 )
        {
          DirectUI::Element::Destroy(v14, 0);
        }
        else if ( !v13 && KeyWithin )
        {
          (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v14 + 168LL))(v14);
        }
        v5 = v18;
      }
      --v13;
    }
    while ( v10 >= 0 );
    if ( v10 >= 0 && !a5 && *(_DWORD *)(*(_QWORD *)(a1 + 288) + 396LL) != 16 )
    {
      v10 = sub_18032A880(a1, v5, (__int64)a3, &v16);
      if ( v10 >= 0 )
      {
        v10 = DirectUI::Element::Add(v17, v16);
        if ( v10 < 0 )
          DirectUI::Element::Destroy(v16, 0);
      }
    }
  }
  return (unsigned int)v10;
}
