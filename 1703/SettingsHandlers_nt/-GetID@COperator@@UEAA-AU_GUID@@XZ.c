/*
 * XREFs of ?GetID@COperator@@UEAA?AU_GUID@@XZ @ 0x18024E4F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 */

struct _GUID *__fastcall COperator::GetID(struct _GUID *this, struct _GUID *__return_ptr retstr)
{
  __int64 v4; // rcx
  struct _GUID *result; // rax

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x26u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && *(_BYTE *)(v4 + 25) >= 5u && (*(_DWORD *)(v4 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v4 + 16), 0x27u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  result = retstr;
  *retstr = this[6];
  return result;
}
