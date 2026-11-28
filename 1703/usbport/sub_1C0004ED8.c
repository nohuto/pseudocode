/*
 * XREFs of sub_1C0004ED8 @ 0x1C0004ED8
 * Callers:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 * Callees:
 *     sub_1C0005060 @ 0x1C0005060 (sub_1C0005060.c)
 *     sub_1C0005090 @ 0x1C0005090 (sub_1C0005090.c)
 *     sub_1C00050D0 @ 0x1C00050D0 (sub_1C00050D0.c)
 *     sub_1C00090F0 @ 0x1C00090F0 (sub_1C00090F0.c)
 *     sub_1C000B3D0 @ 0x1C000B3D0 (sub_1C000B3D0.c)
 *     sub_1C000C040 @ 0x1C000C040 (sub_1C000C040.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014538 @ 0x1C0014538 (sub_1C0014538.c)
 *     sub_1C0021984 @ 0x1C0021984 (sub_1C0021984.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003C4A8 @ 0x1C003C4A8 (sub_1C003C4A8.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

void __fastcall sub_1C0004ED8(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  void *v11; // rcx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  KIRQL v17; // si
  _QWORD **v18; // rcx
  _QWORD **v19; // rdx
  _QWORD *v20; // r8
  _QWORD **v21; // rdi
  struct _MDL *v22; // rcx
  _QWORD *v23; // rcx
  _QWORD **v24; // rax
  _QWORD **v25; // rcx
  _QWORD *v26; // rdx
  _QWORD **v27; // rdi
  struct _MDL *v28; // rcx
  _QWORD *v29; // rcx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  sub_1C0014520(a1);
  v6 = *(_QWORD *)(a2 + 64);
  sub_1C0014520(v6);
  sub_1C000B3D0(a2, a1, a3, &unk_1C0043620);
  v7 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1346727011;
    *(_QWORD *)(v8 + 8) = a3;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a1;
  }
  if ( (*(_DWORD *)(a3 + 32) & 2) != 0 && *(_DWORD *)(a3 + 444) == 3 )
    sub_1C0039DE4(a2);
  sub_1C0014538(a2, a3, 5LL);
  if ( (*(_DWORD *)(a3 + 32) & 0x1000) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (unsigned int)sub_1C003C4A8(a2, a1, a3, &Event) == 259 )
    {
      v13 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v14 = 827815028;
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
      }
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      v15 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 844592244;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
    }
  }
  sub_1C0014538(a2, a3, 2LL);
  sub_1C00050D0(v6, a3);
  v9 = *(_QWORD *)(a3 + 64);
  if ( v9 )
  {
    sub_1C003C95C(a2, v9, a3, 1414819941LL);
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  sub_1C0005090(a2, a3);
  sub_1C000C040(a2, a3, 3LL, v10);
  sub_1C0021984(v6, a3);
  if ( *(_QWORD *)(a3 + 416) )
    sub_1C00090F0(a2);
  v11 = *(void **)(a3 + 496);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    *(_QWORD *)(a3 + 496) = 0LL;
  }
  sub_1C0005060(a3);
  v12 = *(KSPIN_LOCK **)(a3 + 24);
  if ( v12 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc(v12);
    while ( 1 )
    {
      v18 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 24LL);
      if ( *v18 == v18 )
        break;
      v19 = (_QWORD **)*v18;
      v20 = (_QWORD *)**v18;
      if ( (_QWORD **)(*v18)[1] != v18 || (_QWORD **)v20[1] != v19 )
        __fastfail(3u);
      *v18 = v20;
      v21 = v19 - 1;
      v20[1] = v18;
      v22 = (struct _MDL *)v19[6];
      if ( v22 )
        IoFreeMdl(v22);
      v23 = v21[5];
      if ( v23 )
      {
        if ( *((_BYTE *)v21 + 48) )
          MmFreeContiguousMemory(v23);
        else
          ExFreePoolWithTag(v23, 0);
      }
      ExFreePoolWithTag(v21, 0);
    }
    while ( 1 )
    {
      v24 = (_QWORD **)(*(_QWORD *)(a3 + 24) + 8LL);
      if ( *v24 == v24 )
        break;
      v25 = (_QWORD **)*v24;
      v26 = (_QWORD *)**v24;
      if ( (_QWORD **)(*v24)[1] != v24 || (_QWORD **)v26[1] != v25 )
        __fastfail(3u);
      *v24 = v26;
      v27 = v25 - 1;
      v26[1] = v24;
      v28 = (struct _MDL *)v25[6];
      if ( v28 )
        IoFreeMdl(v28);
      v29 = v27[5];
      if ( v29 )
      {
        if ( *((_BYTE *)v27 + 48) )
          MmFreeContiguousMemory(v29);
        else
          ExFreePoolWithTag(v29, 0);
      }
      ExFreePoolWithTag(v27, 0);
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a3 + 24), v17);
    ExFreePoolWithTag(*(PVOID *)(a3 + 24), 0x70627375u);
    *(_QWORD *)(a3 + 24) = 0LL;
  }
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
}
