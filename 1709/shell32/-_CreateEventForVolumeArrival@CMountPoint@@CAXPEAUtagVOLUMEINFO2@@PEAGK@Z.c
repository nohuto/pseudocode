/*
 * XREFs of ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1803D54E0
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EDFB4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z @ 0x1803D5CB4 (-_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z.c)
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
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_CreateEventForVolumeArrival_Start);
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
    McTemplateU0(v6, (__int64)&Shell32_MountPoint_CreateEventForVolumeArrival_Stop);
}
