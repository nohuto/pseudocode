/*
 * XREFs of ??1?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA@XZ @ 0x1801052DC
 * Callers:
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$5 @ 0x18008EA6A (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$5.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<ProcessKey>::~list<ProcessKey>(char **a1)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx

  v1 = (char **)*a1;
  v3 = *(char **)*a1;
  *v1 = (char *)v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x20uLL);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(*a1, 1uLL, 0x20uLL);
}
