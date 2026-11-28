/*
 * XREFs of HidpUnregisterDeviceInterface @ 0x1C0027E08
 * Callers:
 *     HidpPdoPnp @ 0x1C0021810 (HidpPdoPnp.c)
 * Callees:
 *     GetHidclassCollection @ 0x1C0006E90 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x1C0006F00 (GetCollectionDesc.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D6D4 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpUnregisterDeviceInterface(__int64 a1)
{
  __int64 v1; // rbp
  unsigned __int32 v3; // edi
  char *HidclassCollection; // rsi
  __int64 CollectionDesc; // rax
  _QWORD *v6; // rax
  PVOID v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  HidclassCollection = GetHidclassCollection(v1 + 32, *(_DWORD *)(a1 + 8));
  CollectionDesc = GetCollectionDesc(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( HidclassCollection && CollectionDesc )
  {
    v6 = MmBadPointer;
    v7 = (PVOID)*((_QWORD *)HidclassCollection + 28);
    if ( v7 && v7 != MmBadPointer )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 216), 0);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 28), 0);
      v6 = MmBadPointer;
      *((_QWORD *)HidclassCollection + 28) = MmBadPointer;
    }
    v8 = *((_QWORD *)HidclassCollection + 30);
    if ( v8 && v8 != *v6 )
    {
      v3 = IoSetDeviceInterfaceState((PUNICODE_STRING)(HidclassCollection + 232), 0);
      ExFreePoolWithTag(*((PVOID *)HidclassCollection + 30), 0);
      *((_QWORD *)HidclassCollection + 30) = MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    v11 = -1073741438;
    v10 = *(_DWORD *)(a1 + 8);
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(v1 + 624),
      2u,
      2u,
      0x29u,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      *(_QWORD *)(a1 + 48),
      v10,
      v11);
  }
  return v3;
}
