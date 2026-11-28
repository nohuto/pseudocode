/*
 * XREFs of ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IIterator@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F8CC
 * Callers:
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@@YAJPEAU?$IIterable@PEAVContactJobInfo@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e4b32d296c9e45f6a24c2924762292b7_@@@Z @ 0x18032F858 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactJobInfo@Contacts@ApplicationM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_e4b32d296c9e45f6a24c2924762292b7_::operator() @ 0x180330D38 (_lambda_e4b32d296c9e45f6a24c2924762292b7_--operator().c)
 */

__int64 __fastcall IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactJobInfo *,_lambda_e4b32d296c9e45f6a24c2924762292b7_ &>(
        __int64 *a1,
        __int64 a2)
{
  int v4; // eax
  char v5; // si
  __int64 v6; // rax
  int v7; // ebx
  int v8; // eax
  char v10; // [rsp+40h] [rbp+8h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v11);
  v5 = 1;
  v10 = 1;
  while ( 1 )
  {
    v7 = v4;
    if ( v4 < 0 || !v11 || !v5 )
      break;
    v6 = *a1;
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(a1, &v12);
    if ( v7 >= 0 )
    {
      v8 = lambda_e4b32d296c9e45f6a24c2924762292b7_::operator()(a2, v12, &v10);
      v5 = v10;
      v7 = v8;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v12 = 0LL;
    }
    if ( v7 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v11);
  }
  return (unsigned int)v7;
}
