/*
 * XREFs of sub_1C0015240 @ 0x1C0015240
 * Callers:
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 *     sub_1C0004460 @ 0x1C0004460 (sub_1C0004460.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C00125A0 @ 0x1C00125A0 (sub_1C00125A0.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C00151B0 @ 0x1C00151B0 (sub_1C00151B0.c)
 *     sub_1C00167E4 @ 0x1C00167E4 (sub_1C00167E4.c)
 *     sub_1C001AAA4 @ 0x1C001AAA4 (sub_1C001AAA4.c)
 *     sub_1C001B670 @ 0x1C001B670 (sub_1C001B670.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001C4A0 @ 0x1C001C4A0 (sub_1C001C4A0.c)
 *     sub_1C00202B0 @ 0x1C00202B0 (sub_1C00202B0.c)
 *     sub_1C0035BE0 @ 0x1C0035BE0 (sub_1C0035BE0.c)
 *     sub_1C0036170 @ 0x1C0036170 (sub_1C0036170.c)
 *     sub_1C00368B4 @ 0x1C00368B4 (sub_1C00368B4.c)
 *     sub_1C003BE78 @ 0x1C003BE78 (sub_1C003BE78.c)
 *     sub_1C003C4A8 @ 0x1C003C4A8 (sub_1C003C4A8.c)
 *     sub_1C003C890 @ 0x1C003C890 (sub_1C003C890.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 * Callees:
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 */

void __fastcall sub_1C0015240(__int64 a1, struct _KEVENT *a2, __int64 a3, unsigned int a4, char a5)
{
  ULONG_PTR v5; // rax
  __int64 v7; // rbp
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r13
  __int64 v14; // rdx
  char *v15; // rbx
  char *v16; // rax
  char *v17; // rcx
  __int64 v18; // r8
  char **v19; // rdx
  char v20; // bp
  char v21; // di
  char v22; // bl
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY *v24; // rdx
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *v26; // rcx
  int Blink; // eax

  v5 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = (KSPIN_LOCK *)(v5 + 4672);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4672));
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v14 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v14 = 728134244;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = a3;
    *(_QWORD *)(v14 + 24) = v7;
  }
  if ( a2->Header.LockNV != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x48766544uLL, 0LL);
  v15 = (char *)&a2[9];
  v16 = *(char **)&a2[9].Header.Lock;
  if ( v16 == (char *)&a2[9] )
  {
LABEL_32:
    Blink = (int)a2[9].Header.WaitListHead.Blink;
    v21 = a5;
    if ( Blink )
      LODWORD(a2[9].Header.WaitListHead.Blink) = Blink - 1;
    v20 = 0;
  }
  else
  {
    while ( 1 )
    {
      v17 = v16 - 32;
      v16 = *(char **)v16;
      if ( *((_QWORD *)v17 + 2) == a3 && *((_DWORD *)v17 + 1) == (_DWORD)v7 )
        break;
      if ( v16 == v15 )
        goto LABEL_32;
    }
    v18 = *((_QWORD *)v17 + 4);
    v19 = (char **)*((_QWORD *)v17 + 5);
    v20 = 1;
    if ( *(char **)(v18 + 8) != v17 + 32 || *v19 != v17 + 32 )
      __fastfail(3u);
    *v19 = (char *)v18;
    *(_QWORD *)(v18 + 8) = v19;
    v21 = v17[48];
    ExFreePoolWithTag(v17, 0x70627375u);
  }
  if ( v21 && _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
    KeSetEvent(a2 + 1, 0, 0);
  if ( *(char **)v15 != v15 || LODWORD(a2[9].Header.WaitListHead.Blink) )
  {
    v22 = 0;
  }
  else
  {
    v22 = 1;
    sub_1C001BD4C(a1, a2, 32LL, 10LL);
    p_Blink = &a2[6].Header.WaitListHead.Blink;
    v24 = a2[6].Header.WaitListHead.Blink;
    v25 = *(_LIST_ENTRY **)&a2[7].Header.Lock;
    if ( (_LIST_ENTRY **)v24->Blink != &a2[6].Header.WaitListHead.Blink || (_LIST_ENTRY **)v25->Flink != p_Blink )
      __fastfail(3u);
    v25->Flink = v24;
    v24->Blink = v25;
    *(_QWORD *)&a2[7].Header.Lock = (char *)a2 + 160;
    *p_Blink = (_LIST_ENTRY *)p_Blink;
    HIDWORD(a2->Header.WaitListHead.Blink) = 32;
  }
  KeReleaseSpinLock(v10, v13);
  if ( v22 && v20 )
  {
    v26 = a2[19].Header.WaitListHead.Blink;
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0x70627375u);
      a2[19].Header.WaitListHead.Blink = 0LL;
    }
    ExFreePoolWithTag(a2, 0x70627375u);
  }
}
