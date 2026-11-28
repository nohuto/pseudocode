/*
 * XREFs of ?CreateInstance@CCreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800139B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCCreateObjectHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCreateObjectHandler@@@12@XZ @ 0x180013DA8 (--$Make@VCCreateObjectHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCreateObjectHandler@@@12@.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCreateObjectTaskServer::CreateInstance(
        CCreateObjectTaskServer *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 v13; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  result = 2147746064LL;
  if ( !a2 )
  {
    if ( !*((_QWORD *)this + 3) )
    {
      v8 = (__int64 *)Microsoft::WRL::Details::Make<CCreateObjectHandler>(&v12);
      v9 = *v8;
      *v8 = 0LL;
      v10 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v9;
      v13 = v10;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
      v11 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    result = *((_QWORD *)this + 3) == 0LL ? 0x8007000E : 0;
    if ( *((_QWORD *)this + 3) )
      return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
               *((_QWORD *)this + 3),
               a3,
               a4);
  }
  return result;
}
