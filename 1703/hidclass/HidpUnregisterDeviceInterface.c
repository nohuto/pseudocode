/*
 * XREFs of HidpUnregisterDeviceInterface @ 0x1C002C760
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     GetCollectionDesc @ 0x1C0006FE0 (GetCollectionDesc.c)
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000F760 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rdi
  NTSTATUS v3; // esi
  char *HidclassCollection; // r14
  __int64 CollectionDesc; // rax
  int v6; // edx
  _QWORD *v7; // rcx
  PVOID v8; // rax
  int v9; // edx
  __int64 v10; // rax
  int v11; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(_DWORD *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    v7 = MmBadPointer;
    v8 = (PVOID)*((_QWORD *)HidclassCollection + 28);
    if ( v8 && v8 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 216), 0);
      v9 = 2;
      if ( v3 >= 0 )
        v9 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 624),
        v9,
        2,
        45,
        (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v3);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 28), 0);
      v7 = MmBadPointer;
      *((_QWORD *)HidclassCollection + 28) = MmBadPointer;
    }
    v10 = *((_QWORD *)HidclassCollection + 30);
    if ( v10 && v10 != *v7 )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 0);
      v11 = 2;
      if ( v3 >= 0 )
        v11 = 4;
      WPP_RECORDER_SF_qdqd(
        *(_QWORD *)(v1 + 624),
        v11,
        2,
        46,
        (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)(a1 + 48),
        v3);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 30), 0);
      *((_QWORD *)HidclassCollection + 30) = MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      v6,
      2,
      44,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
  }
  return (unsigned int)v3;
}
