/*
 * XREFs of ?GetID@COperator@@UEAA?AU_GUID@@XZ @ 0x1802AC070
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 */

struct _GUID *__fastcall COperator::GetID(struct _GUID *this, struct _GUID *__return_ptr retstr)
{
  PVOID *v4; // rcx
  struct _GUID *result; // rax

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v4[2], 0x27u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  result = retstr;
  *retstr = this[6];
  return result;
}
