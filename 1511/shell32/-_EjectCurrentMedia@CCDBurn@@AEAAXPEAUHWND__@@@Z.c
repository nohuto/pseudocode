/*
 * XREFs of ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180231240
 * Callers:
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180235DEC (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800BCE4C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180231190 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180233488 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 */

void __fastcall CCDBurn::_EjectCurrentMedia(CCDBurn *this, __int64 a2, unsigned int a3)
{
  const unsigned __int16 *v3; // rbx
  CMountPoint *v5; // rdi
  int v6; // [rsp+30h] [rbp+8h] BYREF
  CMountPoint *v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = (const unsigned __int16 *)((char *)this + 132);
  CCDBurn::_DumpDiscInfo((const unsigned __int16 *)this + 66, a2, a3);
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v3, &v6) >= 0
    && (int)CMountPoint::GetMountPoint((unsigned int)v6, &v7) >= 0 )
  {
    v5 = v7;
    (*(void (__fastcall **)(CMountPoint *, __int64))(*(_QWORD *)v7 + 272LL))(v7, a2);
    CMountPoint::Release(v5);
  }
}
