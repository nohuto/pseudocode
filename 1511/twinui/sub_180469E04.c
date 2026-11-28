/*
 * XREFs of sub_180469E04 @ 0x180469E04
 * Callers:
 *     sub_18046EEF0 @ 0x18046EEF0 (sub_18046EEF0.c)
 *     sub_18046FE78 @ 0x18046FE78 (sub_18046FE78.c)
 *     sub_18046FF68 @ 0x18046FF68 (sub_18046FF68.c)
 * Callees:
 *     sub_180468724 @ 0x180468724 (sub_180468724.c)
 *     sub_180468914 @ 0x180468914 (sub_180468914.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     sub_180469684 @ 0x180469684 (sub_180469684.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180469E04(
        __int64 a1,
        int a2,
        int a3,
        DirectUI::Element *a4,
        HWND a5,
        struct DirectUI::Element *a6)
{
  struct DirectUI::Element *v6; // r12
  __int64 v11; // rdx
  int v12; // r15d
  DirectUI::Element *v13; // rbx
  DirectUI::NativeHWNDHost *v14; // rbp
  HWND HWND; // rax
  __int64 v16; // r8
  int v17; // eax
  DirectUI::Element *v18; // rdi
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  unsigned int v25; // edx
  DirectUI::Element *v26; // rcx
  struct DirectUI::Element *v28[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a6;
  *(_QWORD *)a6 = 0LL;
  v12 = sub_180469684(a5, (__int64 *)v28);
  if ( v12 >= 0 && (int)sub_180468724(a2, v11, (int)a4) >= 0 )
  {
    v13 = a6;
    if ( (int)DirectUI::Element::Add(a4, a6) < 0 )
    {
      DirectUI::Element::Destroy(v13, 0);
    }
    else
    {
      v14 = v28[0];
      HWND = DirectUI::NativeHWNDHost::GetHWND(v28[0]);
      v17 = sub_180468914(a3, HWND, v16, (unsigned int *)&a6, v28);
      v18 = v28[0];
      if ( v17 >= 0 )
      {
        DirectUI::NativeHWNDHost::Host(v14, v28[0]);
        if ( (int)sub_1804695BC(a1 + 40, (__int64)v13, a1) >= 0 && sub_180469614(a1 + 72, v18, a1) >= 0 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v18);
          AddLayeredRef(DisplayNode);
          v20 = StrToID(L"Content");
          Descendent = DirectUI::Element::FindDescendent(a4, v20);
          GsDriverEntry_0(a1 + 104, Descendent);
          v22 = *(DirectUI::Element **)(a1 + 80);
          v23 = StrToID(L"InlineError");
          v24 = DirectUI::Element::FindDescendent(v22, v23);
          sub_1804695BC(a1 + 160, (__int64)v24, a1);
          v25 = *(_DWORD *)(a1 + 208);
          v26 = *(DirectUI::Element **)(a1 + 80);
          *(_QWORD *)(a1 + 200) = v14;
          DirectUI::Element::SetBackgroundColor(v26, v25);
          DirectUI::NativeHWNDHost::ShowWindow(v14, 4);
          DirectUI::Element::EndDefer(v18, (unsigned int)a6);
          v14 = 0LL;
          *(_QWORD *)v6 = v18;
          v18 = 0LL;
        }
      }
      if ( v18 )
        DirectUI::Element::Destroy(v18, 1);
      if ( v14 )
        DirectUI::NativeHWNDHost::SyncDestroyWindow(v14);
    }
  }
  return (unsigned int)v12;
}
