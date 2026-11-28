/*
 * XREFs of sub_18039E5C0 @ 0x18039E5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 */

__int64 __fastcall sub_18039E5C0(__int64 a1, __int64 a2, __int64 a3, int a4, DirectUI::Value *a5, DirectUI::Value *a6)
{
  bool Bool; // bl
  __int64 (__fastcall ***v8)(); // rbp
  __int64 (__fastcall ***v9)(); // rax
  __int64 (__fastcall **v10)(); // rbx
  bool v11; // al
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 (__fastcall ***v15)(); // rax
  __int64 (__fastcall ***v16)(); // rax
  DirectUI::Element *v17; // rcx
  __int64 (__fastcall ***v18)(); // rax
  DirectUI::Element *v19; // rbx
  int PVLAnimationState; // eax
  bool v21; // al
  __int64 (__fastcall **v22)(); // rbx
  bool v23; // al
  __int64 v24; // r9
  __int64 v25; // r8

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::SelectedProp)
    && (*(_BYTE *)(a1 + 42) || !DirectUI::Value::GetBool(a6)) )
  {
    sub_18039EB64(a1);
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool )
    {
      v8 = &off_18075D798;
      v9 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 88) )
        v9 = *(__int64 (__fastcall ****)())(a1 + 88);
      v10 = v9[1];
      v11 = DirectUI::Value::GetBool(a6);
      LOBYTE(v12) = 1;
      LOBYTE(v13) = v11;
      sub_18039F1E0(a1, v10, v13, v12);
      if ( !*(_DWORD *)(a1 + 64) || DirectUI::Value::GetBool(a6) != *(_BYTE *)(a1 + 120) )
      {
        v14 = *(_QWORD *)(a1 + 80);
        v15 = &off_18075D798;
        if ( v14 )
          v15 = *(__int64 (__fastcall ****)())(a1 + 80);
        if ( v15[1] )
        {
          v16 = &off_18075D798;
          if ( v14 )
            v16 = *(__int64 (__fastcall ****)())(a1 + 80);
          v17 = (DirectUI::Element *)v16[1];
          v18 = &off_18075D798;
          if ( v14 )
            v18 = *(__int64 (__fastcall ****)())(a1 + 80);
          v19 = (DirectUI::Element *)v18[1];
          PVLAnimationState = DirectUI::Element::GetPVLAnimationState(v17);
          DirectUI::Element::SetPVLAnimationState(v19, PVLAnimationState & 0xFFFFFFFB);
          v21 = DirectUI::Value::GetBool(a6);
          if ( *(_QWORD *)(a1 + 80) )
            v8 = *(__int64 (__fastcall ****)())(a1 + 80);
          *(_BYTE *)(a1 + 120) = v21;
          v22 = v8[1];
          v23 = DirectUI::Value::GetBool(a6);
          LOBYTE(v24) = 1;
          LOBYTE(v25) = v23;
          sub_18039F1E0(a1, v22, v25, v24);
        }
      }
    }
  }
  return 0LL;
}
