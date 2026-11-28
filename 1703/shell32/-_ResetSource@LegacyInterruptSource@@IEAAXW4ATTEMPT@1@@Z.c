/*
 * XREFs of ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08
 * Callers:
 *     ?v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057D80 (-v_ResetHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x180059BC0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 *     ?SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z @ 0x18023C8A0 (-SuspendDevice@LegacyInterruptSource@@UEAAJHPEAX@Z.c)
 *     ?v_ResetHandle@LegacyInterruptSource@@MEAAXXZ @ 0x18023D0C0 (-v_ResetHandle@LegacyInterruptSource@@MEAAXXZ.c)
 * Callees:
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@LegacyInterruptSource@@MEAAXXZ @ 0x180059BA0 (-v_CloseHandle@LegacyInterruptSource@@MEAAXXZ.c)
 *     ?v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ @ 0x180059C60 (-v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LegacyInterruptSource::_ResetSource(LegacyInterruptSource *a1, int a2)
{
  void (*v4)(void); // rax
  __int64 (__fastcall *v5)(LegacyInterruptSource *, char); // rax
  void (__fastcall *v6)(LegacyInterruptSource *__hidden); // rax

  v4 = *(void (**)(void))(*(_QWORD *)a1 + 120LL);
  if ( (char *)v4 == (char *)LegacyInterruptSource::v_CloseHandle )
    LegacyInterruptSource::v_CloseHandle(a1);
  else
    v4();
  v5 = *(__int64 (__fastcall **)(LegacyInterruptSource *, char))(*(_QWORD *)a1 + 56LL);
  if ( (char *)v5 == (char *)LegacyInterruptSource::Suspend )
    LegacyInterruptSource::Suspend(a1, 4);
  else
    v5(a1, 4);
  *((_DWORD *)a1 + 4) = a2;
  if ( a2 == 1 )
  {
    v6 = *(void (__fastcall **)(LegacyInterruptSource *__hidden))(*(_QWORD *)a1 + 104LL);
    if ( v6 == LegacyInterruptSource::v_ReleaseResources )
      LegacyInterruptSource::v_ReleaseResources(a1);
    else
      v6(a1);
  }
}
