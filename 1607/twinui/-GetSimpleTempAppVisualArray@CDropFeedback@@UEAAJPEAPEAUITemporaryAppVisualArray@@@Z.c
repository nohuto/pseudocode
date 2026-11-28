/*
 * XREFs of ?GetSimpleTempAppVisualArray@CDropFeedback@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180559BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x18052508C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualArray@@@Z @ 0x1805B2850 (-CSimpleTempAppVisual_CreateAndAddToArray@@YAJPEAUITemporaryAppVisual@@PEAUITemporaryAppVisualAr.c)
 */

__int64 __fastcall CDropFeedback::GetSimpleTempAppVisualArray(
        CDropFeedback *this,
        struct ITemporaryAppVisualArray **a2)
{
  int v4; // edi
  unsigned int v5; // r14d
  __int64 v6; // rbx
  struct ITemporaryAppVisual *v7; // rcx
  struct ITemporaryAppVisual *v8; // rcx
  struct ITemporaryAppVisualArray *v9; // rcx
  struct ITemporaryAppVisual *v11; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+38h] BYREF
  struct ITemporaryAppVisualArray *v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v4 = FindObjectInListAndCallCreator(
         this,
         &CLSID_TempAppVisualArray,
         &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd,
         (void **)&v13);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), &v12);
    v5 = 0;
    if ( v12 )
    {
      while ( v4 >= 0 )
      {
        v14 = 0LL;
        v6 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
               v6,
               v5,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &v14) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14) != 1
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14) != 2 )
        {
          v11 = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, struct ITemporaryAppVisual **))v14)(
                 v14,
                 &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
                 &v11) >= 0 )
            v4 = CSimpleTempAppVisual_CreateAndAddToArray(v11, v13);
          v7 = v11;
          if ( v11 )
          {
            v11 = 0LL;
            (*(void (__fastcall **)(struct ITemporaryAppVisual *))(*(_QWORD *)v7 + 16LL))(v7);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( ++v5 >= v12 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      if ( v4 >= 0 )
      {
        v8 = this == (CDropFeedback *)40 ? 0LL : (CDropFeedback *)((char *)this - 16);
        v4 = CSimpleTempAppVisual_CreateAndAddToArray(v8, v13);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(struct ITemporaryAppVisualArray *, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v12);
          if ( v12 )
          {
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
            v9 = v13;
            v4 = 0;
            *a2 = v13;
            goto LABEL_21;
          }
          v4 = -2147023728;
        }
      }
    }
  }
  v9 = v13;
LABEL_21:
  if ( v9 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct ITemporaryAppVisualArray *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
