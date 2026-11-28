/*
 * XREFs of ??1CLock@@QEAA@XZ @ 0x180079C18
 * Callers:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180079B10 (--1CHttpRequest@@QEAA@XZ.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$0 @ 0x180097FF5 (_CHttpRequest--_CHttpRequest_--_1_--dtor$0.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$1 @ 0x180098005 (_CHttpRequest--_CHttpRequest_--_1_--dtor$1.c)
 *     _CHttpRequest::_CHttpRequest_::_1_::dtor$2 @ 0x180098018 (_CHttpRequest--_CHttpRequest_--_1_--dtor$2.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18007A524 (-Unlock@CLock@@QEAAXXZ.c)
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
