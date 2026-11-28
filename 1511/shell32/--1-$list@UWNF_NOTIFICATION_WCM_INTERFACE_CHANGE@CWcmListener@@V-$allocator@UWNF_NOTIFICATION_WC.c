/*
 * XREFs of ??1?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAA@XZ @ 0x18002F058
 * Callers:
 *     sub_180186E15 @ 0x180186E15 (sub_180186E15.c)
 *     sub_180186EB5 @ 0x180186EB5 (sub_180186EB5.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
      CZeroInitNew::operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  CZeroInitNew::operator delete(*a1);
}
