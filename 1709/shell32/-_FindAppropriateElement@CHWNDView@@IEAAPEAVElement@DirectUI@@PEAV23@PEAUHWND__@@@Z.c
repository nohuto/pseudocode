/*
 * XREFs of ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x18039EAA4
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18039E928 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x18039EAA4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z @ 0x18039EAA4 (-_FindAppropriateElement@CHWNDView@@IEAAPEAVElement@DirectUI@@PEAV23@PEAUHWND__@@@Z.c)
 */

struct DirectUI::Element *__fastcall CHWNDView::_FindAppropriateElement(
        CHWNDView *this,
        struct DirectUI::Element *a2,
        HWND a3)
{
  struct DirectUI::Element *AppropriateElement; // rdi
  __int64 Children; // rbp
  __int64 v5; // rcx
  __int64 v6; // rsi
  struct DirectUI::Element *v7; // rsi
  __int64 v8; // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v10; // rax
  HWND v11; // rbx
  __int64 v12; // rax
  HWND HWND; // rax
  int v15; // [rsp+20h] [rbp-48h]
  DirectUI::Value *v18; // [rsp+38h] [rbp-30h] BYREF

  AppropriateElement = 0LL;
  if ( a2 )
  {
    Children = DirectUI::Element::GetChildren(a2, &v18);
    if ( Children )
    {
      v5 = 0LL;
      v15 = 0;
      do
      {
        if ( (unsigned int)v5 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v6 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        v7 = *(struct DirectUI::Element **)(v6 + 8 * v5);
        v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, ClassInfoPtr) )
        {
          v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7);
          v11 = a3;
          if ( !(unsigned int)SHIsChildOrSelf(v10, a3) )
            AppropriateElement = v7;
        }
        else
        {
          v11 = a3;
        }
        if ( !AppropriateElement )
        {
          v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 80LL))(
                  v12,
                  CDUIView::Class)
            || (HWND = DirectUI::HWNDHost::GetHWND(v7), (unsigned int)SHIsChildOrSelf(HWND, v11)) )
          {
            AppropriateElement = CHWNDView::_FindAppropriateElement(this, v7, v11);
          }
          else
          {
            AppropriateElement = v7;
          }
        }
        v5 = (unsigned int)++v15;
      }
      while ( !AppropriateElement );
      DirectUI::Value::Release(v18);
    }
  }
  return AppropriateElement;
}
