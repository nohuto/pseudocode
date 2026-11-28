/*
 * XREFs of ?ContainsApp@CDropFeedback@@UEAA_NPEAUIImmersiveApplication@@@Z @ 0x180559990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CDropFeedback::ContainsApp(CDropFeedback *this, struct IImmersiveApplication *a2)
{
  __int64 v3; // rcx
  unsigned int v5; // esi
  char v6; // di
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v12 = 0;
  v3 = *((_QWORD *)this + 13);
  if ( !v3 )
    return 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v13);
  v5 = 0;
  v6 = 1;
  if ( !v13 )
  {
LABEL_11:
    if ( v12 )
      return v6;
    return 0;
  }
  while ( !v12 )
  {
    v7 = *((_QWORD *)this + 13);
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           v5,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           &v11) >= 0 )
    {
      v14 = 0LL;
      v8 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v14) >= 0 )
        (*(void (__fastcall **)(struct IImmersiveApplication *, __int64, int *))(*(_QWORD *)a2 + 104LL))(a2, v14, &v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    v9 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( ++v5 >= v13 )
      goto LABEL_11;
  }
  return v6;
}
