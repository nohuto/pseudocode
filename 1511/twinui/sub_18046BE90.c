/*
 * XREFs of sub_18046BE90 @ 0x18046BE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309A40 @ 0x180309A40 (sub_180309A40.c)
 *     sub_18044FD60 @ 0x18044FD60 (sub_18044FD60.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046BE90(_QWORD *a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rdi
  DirectUI::Element *v9; // rbx
  DirectUI::TouchScrollViewer *v10; // rax
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  sub_180008184(&v12);
  v4 = (**a2)(a2, dword_18060E418, &v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element **))(*(_QWORD *)v12 + 24LL))(v12, &v13);
    if ( v4 >= 0 )
    {
      v5 = (DirectUI::Element *)a1[8];
      v6 = StrToID(L"ViewContainer");
      Descendent = DirectUI::Element::FindDescendent(v5, v6);
      v8 = Descendent;
      if ( Descendent )
      {
        v9 = (DirectUI::Element *)a1[26];
        if ( !v9
          || (DirectUI::Element::Remove(Descendent, (struct DirectUI::Element *)a1[26]),
              v4 = DirectUI::Element::Destroy(v9, 1),
              v4 >= 0) )
        {
          v4 = DirectUI::Element::Add(v8, v13);
          if ( v4 >= 0 )
          {
            v4 = sub_18044FD60(&v12, a1 + 37);
            if ( v4 >= 0 )
            {
              sub_180050AF8(a1 + 32, &v12);
              v4 = GsDriverEntry_0(a1 + 25, v13);
              if ( v4 >= 0 )
              {
                v10 = (DirectUI::TouchScrollViewer *)sub_180309A40(a1[26]);
                if ( v10 )
                  DirectUI::TouchScrollViewer::SetVirtualizeElements(v10, 1);
              }
            }
          }
        }
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  sub_180008184(&v12);
  return (unsigned int)v4;
}
