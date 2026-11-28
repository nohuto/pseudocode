/*
 * XREFs of ??1?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAA@XZ @ 0x1802A6794
 * Callers:
 *     _CWcmListener::CWcmListener_::_1_::dtor$2 @ 0x1802A668D (_CWcmListener--CWcmListener_--_1_--dtor$2.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$2 @ 0x1802A690E (_CWcmListener--_CWcmListener_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::~list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>(
        void **a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *a1;
  v3 = *(_QWORD **)*a1;
  *v1 = v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
