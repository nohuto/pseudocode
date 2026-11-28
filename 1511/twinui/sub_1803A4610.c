/*
 * XREFs of sub_1803A4610 @ 0x1803A4610
 * Callers:
 *     sub_1803B1910 @ 0x1803B1910 (sub_1803B1910.c)
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 */

void __fastcall sub_1803A4610(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  bool v8; // r14
  bool v9; // di
  bool v10; // si
  bool v11; // al
  bool v12; // r12
  int v13; // eax
  int v14; // r15d
  int v15; // eax
  int v16; // r14d
  int v17; // eax
  int v18; // esi
  int v19; // eax
  int v20; // edi
  char v21; // al

  v8 = sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::XProp);
  v9 = sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::YProp);
  v10 = sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::WidthProp);
  v11 = sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::HeightProp);
  v12 = v11;
  if ( (v8 || v9 || v10 || v11) && DirectUI::Element::IsHosted(a1) )
  {
    if ( v8 )
    {
      DirectUI::Value::GetInt(a5);
      v14 = v13;
    }
    else
    {
      v14 = *((_DWORD *)a1 + 57);
    }
    if ( v9 )
    {
      DirectUI::Value::GetInt(a5);
      v16 = v15;
    }
    else
    {
      v16 = *((_DWORD *)a1 + 58);
    }
    if ( v10 )
    {
      DirectUI::Value::GetInt(a5);
      v18 = v17;
    }
    else
    {
      v18 = *((_DWORD *)a1 + 59) - *((_DWORD *)a1 + 57);
    }
    if ( v12 )
    {
      DirectUI::Value::GetInt(a5);
      v20 = v19;
    }
    else
    {
      v20 = *((_DWORD *)a1 + 60) - *((_DWORD *)a1 + 58);
    }
    DirectUI::Element::IsRTL(a1);
    if ( v21 )
      sub_18057CD58(a1);
    *((_DWORD *)a1 + 57) = v14;
    *((_DWORD *)a1 + 59) = v18 + v14;
    *((_DWORD *)a1 + 60) = v20 + v16;
    *((_DWORD *)a1 + 58) = v16;
  }
  DirectUI::Element::OnPropertyChanged(a1, a2, a3, a4, a5);
}
