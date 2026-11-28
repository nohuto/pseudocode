/*
 * XREFs of ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x180083BF0
 * Callers:
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$3 @ 0x180092D58 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$4 @ 0x18009651C (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$5 @ 0x18009652F (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<ProcessKey>::~list<ProcessKey>(void **a1)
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
