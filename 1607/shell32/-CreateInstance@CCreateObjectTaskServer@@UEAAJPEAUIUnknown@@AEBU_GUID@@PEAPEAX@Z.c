/*
 * XREFs of ?CreateInstance@CCreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180403200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCreateObjectHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCreateObjectHandler@@@12@XZ @ 0x180402D3C (--$Make@VCCreateObjectHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCreateObjectHandler@@@12@.c)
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
      v8 = Microsoft::WRL::Details::Make<CCreateObjectHandler>(&v12);
      v9 = *v8;
      *v8 = 0LL;
      v10 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v9;
      v13 = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      v11 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( *((_QWORD *)this + 3) )
      return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
               *((_QWORD *)this + 3),
               a3,
               a4);
    else
      return 2147942414LL;
  }
  return result;
}
