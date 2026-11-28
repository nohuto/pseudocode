/*
 * XREFs of IppFillInterfaceData @ 0x1C0075F2C
 * Callers:
 *     IpGetAllInterfaceParameters @ 0x1C0075A80 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0075C10 (IpEnumerateAllInterfaces.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFillInterfaceData(_DWORD **a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v6; // rbp
  KIRQL v10; // r15
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  int v20; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (volatile signed __int32 *)(a1 + 47);
  v10 = KfRaiseIrql(2u);
  _InterlockedAdd(v6 + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement(v6 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedAdd(v6 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( a2 )
    *a2 = a1[2];
  if ( a3 )
  {
    *(_BYTE *)a3 = ((_BYTE)a1[49] & 2) != 0;
    *(_BYTE *)(a3 + 1) = ((_BYTE)a1[49] & 0x10) != 0;
    *(_BYTE *)(a3 + 229) = (*((_BYTE *)a1 + 396) & 0x40) != 0;
    *(_BYTE *)(a3 + 2) = (*((_BYTE *)a1 + 394) & 8) != 0;
    *(_BYTE *)(a3 + 3) = ((_BYTE)a1[49] & 0x20) != 0;
    *(_BYTE *)(a3 + 4) = ((_BYTE)a1[49] & 0x40) != 0;
    *(_BYTE *)(a3 + 5) = *((_BYTE *)a1 + 392) >> 7;
    *(_BYTE *)(a3 + 6) = (*((_BYTE *)a1 + 393) & 0x20) != 0;
    *(_BYTE *)(a3 + 7) = *((_BYTE *)a1 + 393) >> 7;
    *(_BYTE *)(a3 + 8) = (*((_BYTE *)a1 + 393) & 0x40) != 0;
    *(_BYTE *)(a3 + 9) = (*((_BYTE *)a1 + 393) & 0x10) != 0;
    *(_BYTE *)(a3 + 10) = *((_BYTE *)a1 + 393) & 1;
    *(_BYTE *)(a3 + 11) = (*((_BYTE *)a1 + 393) & 2) != 0;
    *(_BYTE *)(a3 + 12) = ((_BYTE)a1[49] & 8) != 0;
    v11 = *((_DWORD *)a1 + 12);
    if ( v11 == 3 )
    {
      *(_DWORD *)(a3 + 16) = 2;
    }
    else if ( v11 == 1 )
    {
      *(_DWORD *)(a3 + 16) = 0;
    }
    else
    {
      v12 = -1;
      if ( v11 == 2 )
        v12 = 1;
      *(_DWORD *)(a3 + 16) = v12;
    }
    *(_DWORD *)(a3 + 168) = *((_DWORD *)a1 + 226);
    *(_DWORD *)(a3 + 188) = *((_DWORD *)a1 + 227);
    *(_OWORD *)(a3 + 192) = *(_OWORD *)(a1 + 111);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)a1 + 102);
    *(_DWORD *)(a3 + 24) = (2 * (*((_BYTE *)a1 + 394) & 1)) | (*((unsigned __int8 *)a1 + 394) >> 1) & 1;
    v13 = -1;
    *(_DWORD *)(a3 + 28) = *((_DWORD *)a1 + 100);
    *(_DWORD *)(a3 + 32) = *((_DWORD *)a1 + 108);
    *(_DWORD *)(a3 + 36) = 500 * *((_DWORD *)a1 + 110);
    v14 = *((_DWORD *)a1 + 111);
    if ( v14 == -1 )
      *(_DWORD *)(a3 + 40) = -1;
    else
      *(_DWORD *)(a3 + 40) = 500 * v14;
    *(_DWORD *)(a3 + 44) = *((_DWORD *)a1 + 121);
    *(_DWORD *)(a3 + 216) = 500 * *((_DWORD *)a1 + 123);
    *(_DWORD *)(a3 + 48) = *((_DWORD *)a1 + 132);
    *(_DWORD *)(a3 + 52) = 500 * *((_DWORD *)a1 + 133);
    *(_DWORD *)(a3 + 120) = *((_DWORD *)a1 + 92);
    *(_DWORD *)(a3 + 124) = *((unsigned __int8 *)a1 + 450);
    *(_DWORD *)(a3 + 128) = *((unsigned __int8 *)a1 + 449);
    *(_DWORD *)(a3 + 132) = *((unsigned __int8 *)a1 + 448);
    *(_BYTE *)(a3 + 152) = *((_BYTE *)a1 + 395) & 1;
    *(_BYTE *)(a3 + 165) = (*((_BYTE *)a1 + 395) & 0x10) != 0;
    *(_BYTE *)(a3 + 221) = (*((_BYTE *)a1 + 396) & 4) != 0;
    v15 = *((_DWORD *)a1 + 191);
    if ( v15 != -1 )
      v13 = v15 >> 1;
    *(_DWORD *)(a3 + 156) = v13;
    *(_BYTE *)(a3 + 160) = (*((_BYTE *)a1 + 395) & 2) != 0;
    *(_OWORD *)(a3 + 136) = *(_OWORD *)((char *)a1 + 540);
    *(_BYTE *)(a3 + 161) = (*((_BYTE *)a1 + 395) & 8) != 0;
    *(_QWORD *)(a3 + 176) = a1[9];
    *(_BYTE *)(a3 + 162) = (*((_BYTE *)a1 + 412) & 8) != 0;
    *(_BYTE *)(a3 + 163) = (*((_BYTE *)a1 + 412) & 2) != 0;
    *(_DWORD *)(a3 + 184) = (*((unsigned __int8 *)a1 + 395) >> 5) & 3;
    *(_DWORD *)(a3 + 208) = *((_DWORD *)a1 + 101);
    *(_BYTE *)(a3 + 212) = *((_BYTE *)a1 + 395) >> 7;
    v16 = 0LL;
    *(_DWORD *)(a3 + 224) = *((_DWORD *)a1 + 244);
    do
    {
      if ( v16 == 14 )
      {
        *(_DWORD *)(a3 + 112) = 0;
      }
      else
      {
        if ( v16 > 1 )
        {
          if ( v16 < 14 )
            v17 = *((_DWORD *)a1 + v16 + 190) & 0xFFFFFFF;
          else
            v17 = **a1;
        }
        else
        {
          v17 = *((_DWORD *)a1 + 2);
        }
        *(_DWORD *)(a3 + 4 * v16 + 56) = v17;
      }
      ++v16;
    }
    while ( v16 < 16 );
  }
  if ( a4 )
  {
    *(_DWORD *)a4 = *((_DWORD *)a1 + 2);
    *(_DWORD *)(a4 + 4) = **a1;
    if ( ExGetPreviousMode() == 1 )
      *(_QWORD *)(a4 + 24) = 0LL;
    else
      *(_QWORD *)(a4 + 24) = *((_QWORD *)a1[5] + 7);
    *(_BYTE *)(a4 + 8) = (a1[5][10] & 0x400) != 0;
    *(_DWORD *)(a4 + 12) = 500 * *((_DWORD *)a1 + 109);
    *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 8);
    v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v19 = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
    v20 = *((_DWORD *)a1 + 188) - v19;
    if ( v20 )
      v20 = 500 * (v20 - v19);
    *(_DWORD *)(a4 + 20) = v20;
    *(_BYTE *)(a4 + 32) = *((_BYTE *)a1 + 120);
    *(_BYTE *)(a4 + 33) = *((_BYTE *)a1 + 121);
    *(_OWORD *)(a4 + 40) = *((_OWORD *)a1 + 57);
    *(_OWORD *)(a4 + 56) = *((_OWORD *)a1 + 58);
    *(_OWORD *)(a4 + 72) = *((_OWORD *)a1 + 59);
  }
  if ( a5 )
  {
    *(_BYTE *)a5 = (a1[5][10] & 0x10) != 0;
    *(_BYTE *)(a5 + 1) = (a1[5][10] & 0x20) != 0;
    *(_BYTE *)(a5 + 2) = (a1[5][10] & 2) != 0;
    *(_DWORD *)(a5 + 4) = a1[5][5];
    *(_DWORD *)(a5 + 8) = a1[5][6];
    *(_QWORD *)(a5 + 16) = *((_QWORD *)a1[5] + 8);
    *(_DWORD *)(a5 + 24) = *((_DWORD *)a1 + 243);
  }
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v10);
}
