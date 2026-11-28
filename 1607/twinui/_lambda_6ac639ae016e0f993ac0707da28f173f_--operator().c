/*
 * XREFs of _lambda_6ac639ae016e0f993ac0707da28f173f_::operator() @ 0x1802EE468
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6ac639ae016e0f993ac0707da28f173f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802EFFC0 (-Run@-$CTaskWrapper@V_lambda_6ac639ae016e0f993ac0707da28f173f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1802ED728 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802EF39C (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6ac639ae016e0f993ac0707da28f173f_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  unsigned __int16 **v3; // rbx
  CMarshaledInterface *v4; // rdi
  IUnknown *v5; // rdi
  IAgileReference **v6; // rbx
  IAgileReference *v7; // rcx
  HRESULT AgileReference; // esi
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  CFileActivatedEventArgs *v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  v12 = 0LL;
  v3 = *(unsigned __int16 ***)(v1 + 8);
  v4 = *(CMarshaledInterface **)v1;
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v12);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const * &>(
                       &v12,
                       v4,
                       v3);
  if ( *(int *)a1[2] >= 0 )
  {
    if ( v12 )
      v5 = (IUnknown *)((char *)v12 + 120);
    else
      v5 = 0LL;
    v6 = (IAgileReference **)a1[1];
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         v5,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v12);
}
