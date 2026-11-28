/*
 * XREFs of ?Paint@CThumbnailControlHost@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x180393660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThumbnailControlHost::Paint(
        __int64 **this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  __int64 *v7; // rbx
  __int64 v8; // rbx
  bool IsRTL; // al
  struct tagRECT v10; // [rsp+30h] [rbp-38h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)this, a2, a3, a4, a5, &v10);
  v7 = this[24];
  if ( v7 )
  {
    v8 = *v7;
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    (*(void (__fastcall **)(__int64 *, HDC, struct tagRECT *, bool))(v8 + 64))(this[24], a2, &v10, IsRTL);
  }
}
