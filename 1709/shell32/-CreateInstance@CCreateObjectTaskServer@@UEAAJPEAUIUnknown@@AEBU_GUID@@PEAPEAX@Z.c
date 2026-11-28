/*
 * XREFs of ?CreateInstance@CCreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180372020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCreateObjectHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCreateObjectHandler@@@12@XZ @ 0x180371B78 (--$Make@VCCreateObjectHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCreateObjectHandler@@@.c)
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
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  result = 2147746064LL;
  if ( !a2 )
  {
    if ( !*((_QWORD *)this + 3) )
    {
      v8 = Microsoft::WRL::Details::Make<CCreateObjectHandler,>(&v13);
      v9 = *v8;
      *v8 = 0LL;
      v10 = *((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v9;
      v14 = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      v11 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    v12 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    result = v12 == 0LL ? 0x8007000E : 0;
    if ( v12 )
      return (**v12)(v12, a3, a4);
  }
  return result;
}
