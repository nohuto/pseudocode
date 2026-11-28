/*
 * XREFs of sub_1802B3C00 @ 0x1802B3C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1802B3C00(_QWORD *a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, const IID *, void **); // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  *a4 = 0LL;
  if ( a1[24] )
  {
    v4 = 0x4C9D5F044B6832A2LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x4C9D5F044B6832A2LL )
      v4 = 0xE703D1157A729DB8uLL - *(_QWORD *)a2->Data4;
    if ( !v4 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[24];
      return (**v5)(v5, a3, a4);
    }
  }
  if ( a1[25] )
  {
    v6 = *(_QWORD *)&CLSID_IFolderView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_IFolderView.Data1 == *(_QWORD *)&a2->Data1 )
      v6 = *(_QWORD *)CLSID_IFolderView.Data4 - *(_QWORD *)a2->Data4;
    if ( !v6 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[25];
      return (**v5)(v5, a3, a4);
    }
  }
  if ( a1[26] )
  {
    v7 = *(_QWORD *)&CLSID_SID_LaunchSourceViewSizePreference.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_SID_LaunchSourceViewSizePreference.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)CLSID_SID_LaunchSourceViewSizePreference.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[26];
      return (**v5)(v5, a3, a4);
    }
  }
  if ( a1[27] )
  {
    v8 = *(_QWORD *)&CLSID_SID_LaunchSourceAppUserModelId.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_SID_LaunchSourceAppUserModelId.Data1 == *(_QWORD *)&a2->Data1 )
      v8 = *(_QWORD *)CLSID_SID_LaunchSourceAppUserModelId.Data4 - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[27];
      return (**v5)(v5, a3, a4);
    }
  }
  if ( a1[28] )
  {
    v9 = *(_QWORD *)&CLSID_SID_LaunchTargetViewSizePreference.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_SID_LaunchTargetViewSizePreference.Data1 == *(_QWORD *)&a2->Data1 )
      v9 = *(_QWORD *)CLSID_SID_LaunchTargetViewSizePreference.Data4 - *(_QWORD *)a2->Data4;
    if ( !v9 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[28];
      return (**v5)(v5, a3, a4);
    }
  }
  if ( a1[185] )
  {
    v10 = 0x4A85A931667708D1LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x4A85A931667708D1LL )
      v10 = 0x5AD87DAA9E609999LL - *(_QWORD *)a2->Data4;
    if ( !v10 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[185];
      return (**v5)(v5, a3, a4);
    }
  }
  if ( a1[23] )
  {
    v11 = 0x4CD8B071BAFA21D8LL - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&a2->Data1 == 0x4CD8B071BAFA21D8LL )
      v11 = 0xD357E50312343E85uLL - *(_QWORD *)a2->Data4;
    if ( !v11 )
    {
      v5 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))a1[23];
      return (**v5)(v5, a3, a4);
    }
  }
  return IUnknown_QueryService((IUnknown *)*(a1 - 2), a2, a3, a4);
}
