/*
 * XREFs of sub_1803139A0 @ 0x1803139A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180316338 @ 0x180316338 (sub_180316338.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_1803139A0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  __int64 v6; // rax
  DirectUI::TouchScrollViewer *v7; // rax
  DirectUI::TouchScrollViewer *v8; // rcx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v11[2]; // [rsp+80h] [rbp-38h] BYREF

  v2 = a1 - 8;
  v5 = 0;
  if ( sub_180317AF0(a1 - 8) )
  {
    v11[0] = 0LL;
    v11[1] = 0LL;
    if ( GetPointerInfo(a2, &pointerInfo) )
    {
      v6 = sub_180317AF0(v2);
      if ( (int)sub_180548668(v6, v11) >= 0 && !sub_1800DA6B4(v11, &pointerInfo.ptPixelLocation) )
      {
        v7 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v2);
        v5 = DirectUI::TouchScrollViewer::SetContact(v7, a2, 0);
        if ( v5 >= 0 )
        {
          v8 = *(DirectUI::TouchScrollViewer **)(a1 + 344);
          if ( v8 )
            v5 = DirectUI::TouchScrollViewer::SetContact(v8, a2, 0);
        }
      }
    }
  }
  sub_180316338(v2);
  return (unsigned int)v5;
}
