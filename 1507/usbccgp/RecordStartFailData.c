/*
 * XREFs of RecordStartFailData @ 0x1C000FF38
 * Callers:
 *     GetInterfaceList @ 0x1C00051E0 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C00065B0 (ParseUSBInterfaceAssociationDescriptors.c)
 *     GetParentFdoCapabilities @ 0x1C001C170 (GetParentFdoCapabilities.c)
 *     InvokeDeviceClassCallback @ 0x1C001C368 (InvokeDeviceClassCallback.c)
 *     CreateStaticFunctionPDOs @ 0x1C001C5A0 (CreateStaticFunctionPDOs.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     LegacyGroupInterfaces @ 0x1C001D4E0 (LegacyGroupInterfaces.c)
 *     GetDeviceDescriptor @ 0x1C001D720 (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x1C001E610 (ParentSelectConfiguration.c)
 *     GetConfigDescriptor @ 0x1C001E8EC (GetConfigDescriptor.c)
 *     ProcessFunctionDescriptors @ 0x1C0024FF0 (ProcessFunctionDescriptors.c)
 * Callees:
 *     memmove @ 0x1C0008700 (memmove.c)
 *     memset @ 0x1C0008A40 (memset.c)
 */

void __fastcall RecordStartFailData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        void *Src,
        size_t Size)
{
  int v9; // r14d
  _DWORD *v10; // rax
  unsigned int v11; // esi
  unsigned int *PoolWithTag; // rax
  unsigned int *v13; // rbx
  unsigned int v14; // r13d
  unsigned int *v15; // rcx
  _DWORD *v16; // rdi
  __int64 v17; // rax

  v9 = Size + 36;
  if ( (((_BYTE)Size + 36) & 7) != 0 )
    v9 += 8 - (((_BYTE)Size + 36) & 7);
  v10 = *(_DWORD **)(a1 + 1144);
  if ( v10 )
    v11 = v9 + *v10;
  else
    v11 = v9 + 16;
  if ( v11 >= 0x34 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                    SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                                    v11,
                                    0x43627355u);
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v11);
      v14 = v11;
      memset(v13, 0, v11);
      v15 = *(unsigned int **)(a1 + 1144);
      v16 = v13 + 4;
      if ( v15 )
      {
        if ( *v15 <= v11 )
        {
          memmove(v13, *(const void **)(a1 + 1144), *v15);
          v15 = *(unsigned int **)(a1 + 1144);
          v17 = *v15;
          v14 = v11 - v17;
          v16 = (unsigned int *)((char *)v13 + v17);
        }
        ExFreePoolWithTag(v15, 0x43627355u);
        *(_QWORD *)(a1 + 1144) = 0LL;
      }
      else
      {
        v14 = v11 - 16;
      }
      v13[3] = 0;
      *v13 = v11;
      v13[1] = a2;
      v13[2] = a3;
      if ( v14 >= 0x24 )
      {
        *v16 = 1131573829;
        *((_QWORD *)v16 + 1) = *(_QWORD *)(a1 + 32);
        v16[4] = a4;
        v16[5] = a5;
        v16[6] = a2;
        v16[7] = Size;
        v16[1] = v9;
        if ( Src )
        {
          if ( v14 - 36 >= (unsigned int)Size )
            memmove(v16 + 8, Src, (unsigned int)Size);
        }
        *(_QWORD *)(a1 + 1144) = v13;
      }
      else
      {
        *(_QWORD *)(a1 + 1144) = 0LL;
        ExFreePoolWithTag(v13, 0x43627355u);
      }
    }
  }
}
