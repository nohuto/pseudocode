/*
 * XREFs of GenerateImage @ 0x18050803C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803DCEA8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GenerateImage(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), _QWORD *a2, _QWORD *a3)
{
  int v5; // esi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( a1 )
  {
    v5 = (**a1)(a1, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, *a2, 24LL, a3);
      if ( v5 < 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v7 + 32LL))(v7, *a2, 4LL, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
