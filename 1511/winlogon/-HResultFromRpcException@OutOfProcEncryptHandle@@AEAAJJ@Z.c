/*
 * XREFs of ?HResultFromRpcException@OutOfProcEncryptHandle@@AEAAJJ@Z @ 0x140058C10
 * Callers:
 *     ?EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x140058730 (-EasDisableDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z @ 0x1400587F0 (-EasGetDeviceLockoutData@OutOfProcEncryptHandle@@UEAAJPEAXPEAEPEAK@Z.c)
 *     ?EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x1400588C0 (-EasIsDeviceLockable@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x140058960 (-EasLockDevice@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 *     ?EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PEAJ@Z @ 0x140058A20 (-EasQueryProtectionStatus@OutOfProcEncryptHandle@@UEAAJPEAW4_EasEncryptProvProtectionStatus_@@PE.c)
 *     ?EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z @ 0x140058B00 (-EasUpdateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAXPEAEK@Z.c)
 *     ?EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z @ 0x140058BB0 (-EasValidateDeviceLockoutState@OutOfProcEncryptHandle@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutOfProcEncryptHandle::HResultFromRpcException(OutOfProcEncryptHandle *this, int a2)
{
  if ( !a2 )
    return 0LL;
  if ( a2 >= 0 )
  {
    return (unsigned __int16)a2 | 0x80070000;
  }
  else if ( (a2 & 0x1FFF0000) != 0x10000 )
  {
    a2 |= 0x10000000u;
  }
  return (unsigned int)a2;
}
