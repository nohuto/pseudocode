/*
 * XREFs of ??1CLock@@QEAA@XZ @ 0x1800114A8
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18000FAF0 (--1CHttpRequest@@QEAA@XZ.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$0 @ 0x180055998 (_CHttpRequest--_CHttpRequest_--_1_--dtor$0.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$1 @ 0x1800559A8 (_CHttpRequest--_CHttpRequest_--_1_--dtor$1.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$2 @ 0x1800559BB (_CHttpRequest--_CHttpRequest_--_1_--dtor$2.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CLock::~CLock(_RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  if ( !*((_DWORD *)this + 13) && *((_DWORD *)this + 14) )
    CLock::Unlock((CLock *)this);
  if ( *((_DWORD *)this + 13) )
  {
    v2 = this[5];
    if ( v2 )
    {
      DeleteCriticalSection(v2);
      this[5] = 0LL;
    }
  }
}
