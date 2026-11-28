/*
 * XREFs of GetSafeSaveStream @ 0x1804F3024
 * Callers:
 *     SafeSaveToStream @ 0x1804F3C68 (SafeSaveToStream.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetSafeSaveStream(__int64 (__fastcall ***a1)(_QWORD, GUID *, IStream **), IStream **a2)
{
  HRESULT v4; // esi
  IStream *v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  *a2 = 0LL;
  if ( (int)(**a1)(a1, &GUID_8a87781b_39a7_4a1f_aab3_a39b9c34a7d9, (IStream **)&v7) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, IStream **))(*(_QWORD *)v7 + 24LL))(v7, a2),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7),
        v4 < 0) )
  {
    v4 = (**a1)(a1, &GUID_0000000c_0000_0000_c000_000000000046, a2);
    if ( v4 >= 0 )
    {
      v4 = IStream_Reset(*a2);
      if ( v4 < 0
        || (v5 = *a2, v8 = 0LL, v4 = ((__int64 (__fastcall *)(IStream *, _QWORD))v5->lpVtbl->SetSize)(v5, 0LL), v4 < 0) )
      {
        SafeRelease<IShellItemArray>((__int64 *)a2);
      }
    }
  }
  return (unsigned int)v4;
}
