/*
 * XREFs of ?GetEnterpriseChromePreference@CApplicationViewBase@@UEAAJPEAH@Z @ 0x1802BF980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBase::GetEnterpriseChromePreference(CApplicationViewBase *this, int *a2)
{
  int v3; // eax
  int ShouldShowEnterpriseIndicator; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = *((_QWORD *)this + 6) != 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(CApplicationViewBase *, __int64 *))(*(_QWORD *)this + 384LL))(this, &v9);
  ShouldShowEnterpriseIndicator = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 202LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)v5);
    return (unsigned int)ShouldShowEnterpriseIndicator;
  }
  ShouldShowEnterpriseIndicator = EdpShouldShowEnterpriseIndicator(v9, a2);
  result = 2147943568LL;
  if ( ShouldShowEnterpriseIndicator != -2147023728 )
  {
    if ( ShouldShowEnterpriseIndicator < 0 )
    {
      v5 = (unsigned int)ShouldShowEnterpriseIndicator;
      v6 = 210LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  return result;
}
