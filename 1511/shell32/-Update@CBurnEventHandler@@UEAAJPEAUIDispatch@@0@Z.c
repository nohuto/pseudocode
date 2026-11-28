/*
 * XREFs of ?Update@CBurnEventHandler@@UEAAJPEAUIDispatch@@0@Z @ 0x18022DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x18022CDE4 (-OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z.c)
 */

__int64 __fastcall CBurnEventHandler::Update(CBurnEventHandler *this, struct IDispatch *a2, struct IDispatch *a3)
{
  CCDBurn *v3; // rcx
  __int64 result; // rax

  v3 = (CCDBurn *)*((_QWORD *)this + 2);
  result = 2147549183LL;
  if ( v3 )
    return CCDBurn::OnBurnUpdate(v3, a2, a3);
  return result;
}
