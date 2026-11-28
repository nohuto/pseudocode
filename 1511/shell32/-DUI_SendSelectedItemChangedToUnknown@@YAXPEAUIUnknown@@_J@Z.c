/*
 * XREFs of ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180573760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall DUI_SendSelectedItemChangedToUnknown(struct IUnknown *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbx
  __int16 v3; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v4[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v5; // [rsp+24h] [rbp-3Ch]
  __int16 v6; // [rsp+26h] [rbp-3Ah]
  __int128 v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+4Ch] [rbp-14h]
  int v9; // [rsp+50h] [rbp-10h]
  __int64 v10; // [rsp+80h] [rbp+20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_6b353825_c58b_4f03_aec4_8de179122661,
         &v10) >= 0 )
  {
    v1 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
    if ( v1 )
    {
      memset_0(v4, 0, 0x36uLL);
      v3 = 56;
      v8 = 0x20000;
      v7 = ShellDuiTraceGuid;
      v5 = 1;
      v6 = 1;
      v9 = 1;
      EtwLogTraceEvent(v1, &v3);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v2 = *(_QWORD *)(WPP_GLOBAL_Control + 56LL);
    if ( v2 )
    {
      memset_0(v4, 0, 0x36uLL);
      v3 = 56;
      v8 = 0x20000;
      v7 = ShellDuiTraceGuid;
      v5 = 2;
      v6 = 1;
      v9 = 1;
      EtwLogTraceEvent(v2, &v3);
    }
  }
}
