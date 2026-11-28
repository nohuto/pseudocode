/*
 * XREFs of TextWithLocaleToCondition @ 0x180504478
 * Callers:
 *     TextToCondition @ 0x180504440 (TextToCondition.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall TextWithLocaleToCondition(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // esi
  LPVOID SecuritySet; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_StructuredQuery_ParseText_Start);
  v6 = CoCreateInstance(&CLSID_StructuredQueryHelper, 0LL, 1u, &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629, &SecuritySet);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)SecuritySet + 24LL))(
           SecuritySet,
           a1,
           a2,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_StructuredQuery_ParseText_Stop);
  return (unsigned int)v6;
}
