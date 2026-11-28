/*
 * XREFs of ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1803938D8
 * Callers:
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180393978 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180399758 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180579DE4 (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  const struct _GUID *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  v6 = AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)&v8->Data1 + 32LL))(
           v8,
           a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v8->Data1)(
             v8,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a4);
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v8->Data1 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
