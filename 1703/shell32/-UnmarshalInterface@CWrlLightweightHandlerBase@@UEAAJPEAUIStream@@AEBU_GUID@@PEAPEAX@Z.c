/*
 * XREFs of ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C97C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C9844 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::UnmarshalInterface(
        CWrlLightweightHandlerBase *this,
        struct IStream *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v8; // rdx
  int StdMarshaler; // ebx
  void *v11; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v8, &v11);
  if ( StdMarshaler >= 0 )
    StdMarshaler = (*(__int64 (__fastcall **)(void *, struct IStream *, const struct _GUID *, void **))(*(_QWORD *)v11 + 48LL))(
                     v11,
                     a2,
                     a3,
                     a4);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  return (unsigned int)StdMarshaler;
}
