/*
 * XREFs of ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1803D1D10
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1803D24E4 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
 */

void __fastcall CMountPoint::_CreateEventForVolumeArrival(
        struct tagVOLUMEINFO2 *a1,
        unsigned __int16 *a2,
        unsigned int a3)
{
  char *v5; // rax
  __int64 v6; // rcx
  char *v7; // rdi
  HANDLE EventW; // rax
  __int64 v9; // rcx
  _RTL_RUN_ONCE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_CreateEventForVolumeArrival_Start);
  CMountPoint::_SlashToPound((const unsigned __int16 *)a1 + 41, a2, a3);
  v5 = (char *)operator new((DirectUI *)0x210, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x208uLL);
    *((_QWORD *)v7 + 65) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    EventW = CreateEventW(0LL, 1, 0, a2);
    *((_QWORD *)v7 + 65) = EventW;
    if ( EventW )
    {
      StringCchCopyW(v7, 260LL, (char *)a2);
      v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v9);
      CCritSecDelayInitBase::Enter(v10 + 21);
      if ( !*(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 248) )
      {
        v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
        *(_QWORD *)(v13 + 248) = g_pfn_DPA_Create(4);
      }
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 248) )
      {
        v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
        DPA_InsertPtr(*(HDPA *)(v15 + 248), 0x7FFFFFFF, v7);
      }
      v16 = Global_WindowsStorage_Untyped_MountPoint(v14);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v16 + 168));
    }
    else
    {
      CZeroInitNew::operator delete(v7);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_MountPoint_CreateEventForVolumeArrival_Stop);
}
