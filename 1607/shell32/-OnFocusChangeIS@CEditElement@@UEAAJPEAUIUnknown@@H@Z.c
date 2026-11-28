/*
 * XREFs of ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z @ 0x18042B350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x18042B6B0 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::OnFocusChangeIS(CEditElement *this, struct IUnknown *a2, int a3)
{
  char *v3; // rbx
  __int64 v4; // rdx
  char *v5; // rcx

  if ( a3 )
  {
    v3 = (char *)this - 320;
    (*(void (__fastcall **)(char *, struct IUnknown *))(*((_QWORD *)this - 40) + 168LL))((char *)this - 320, a2);
    v4 = 3LL;
    v5 = v3;
  }
  else
  {
    v5 = (char *)this - 320;
    v4 = 2LL;
  }
  CEditElement::_PostTriggerEditEvent(v5, v4);
  return 0LL;
}
