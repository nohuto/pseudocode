/*
 * XREFs of sub_1C001B9F4 @ 0x1C001B9F4
 * Callers:
 *     sub_1C001C4A0 @ 0x1C001C4A0 (sub_1C001C4A0.c)
 * Callees:
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C0004CFC @ 0x1C0004CFC (sub_1C0004CFC.c)
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C000B448 @ 0x1C000B448 (sub_1C000B448.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014DB0 @ 0x1C0014DB0 (sub_1C0014DB0.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001A320 @ 0x1C001A320 (sub_1C001A320.c)
 *     sub_1C001BCE4 @ 0x1C001BCE4 (sub_1C001BCE4.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 *     sub_1C001BDB0 @ 0x1C001BDB0 (sub_1C001BDB0.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

__int64 __fastcall sub_1C001B9F4(ULONG_PTR BugCheckParameter2, _QWORD *a2, __int64 a3)
{
  ULONG_PTR v6; // r13
  int v7; // r14d
  __int64 v8; // rdx
  signed __int32 v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  _BYTE *v13; // r13
  unsigned __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  int *v17; // rdi
  KIRQL v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int16 v22; // dx
  struct _KEVENT *v23; // rdx
  __int64 v24; // rdx
  _DWORD v25[2]; // [rsp+40h] [rbp-18h] BYREF
  int *v26; // [rsp+48h] [rbp-10h]
  unsigned __int16 v27; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+60h] BYREF

  if ( a3 )
  {
    sub_1C0023700(a3 + 24, 0LL, 64LL);
    *(_DWORD *)(a3 + 4) = 0;
  }
  v26 = (int *)a2[8];
  sub_1C0014520((ULONG_PTR)v26, *v26, 0x4F444648u);
  v6 = sub_1C000B39C(*(_QWORD *)(BugCheckParameter2 + 104));
  sub_1C0014520(v6, *(_DWORD *)(v6 + 16), 0x50456368u);
  v7 = sub_1C001BDB0(a2, &v27);
  if ( v7 < 0 )
  {
    LOWORD(v10) = v27;
    *(_WORD *)(BugCheckParameter2 + 4) = 0;
  }
  else
  {
    v8 = a2[8];
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
      v10 = v27;
      v11 = *(_QWORD *)(v8 + 40) + 32LL * ((unsigned int)v9 & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v11 = 1632781377;
      *(_QWORD *)(v11 + 8) = BugCheckParameter2;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = v10;
    }
    else
    {
      LOWORD(v10) = v27;
    }
    HIDWORD(v30) = 0;
    LOWORD(v30) = 1280;
    WORD1(v30) = v10;
    v7 = sub_1C0014DB0(BugCheckParameter2, (__int64)a2, (unsigned __int8 *)&v30, 0LL, 0, 0LL, 0LL);
    *(_WORD *)(BugCheckParameter2 + 4) = v10;
    *(_DWORD *)(BugCheckParameter2 + 524) = (unsigned __int16)v10;
  }
  if ( (v7 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_QWORD *)(a3 + 24) = v30;
    *(_DWORD *)(a3 + 4) = 1;
    *(_DWORD *)(a3 + 16) = v7;
  }
  if ( v7 < 0 )
    goto LABEL_35;
  *(_WORD *)(v6 + 428) = *(unsigned __int8 *)(BugCheckParameter2 + 139);
  *(_WORD *)(v6 + 424) = v10;
  v12 = sub_1C000B448((__int64)a2, v6);
  v7 = v12;
  if ( (v12 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_DWORD *)(a3 + 4) = 2;
    *(_DWORD *)(a3 + 16) = v12;
  }
  if ( v12 < 0 )
    goto LABEL_35;
  LODWORD(v28) = -1;
  sub_1C001A320((LARGE_INTEGER)3221225472LL, 0xAu);
  v25[0] = 16778880;
  v13 = (_BYTE *)(BugCheckParameter2 + 132);
  v25[1] = 1179648;
  v14 = sub_1C0014DB0(BugCheckParameter2, (__int64)a2, (unsigned __int8 *)v25, BugCheckParameter2 + 132, 18, &v29, &v28);
  v15 = v29;
  v7 = v14;
  if ( (v14 & 0x80000000) == 0LL && (_DWORD)v29 != 18
    || *v13 < 0x12u
    || *(_BYTE *)(BugCheckParameter2 + 133) != 1
    || (LOBYTE(v14) = *(_BYTE *)(BugCheckParameter2 + 139) - 8, (unsigned __int8)v14 > 0x38u)
    || (v16 = 0x100000001000101LL, !_bittest64(&v16, v14)) )
  {
    v7 = -1073741668;
  }
  if ( a3 && (v7 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)(a3 + 20) = v28;
    *(_DWORD *)(a3 + 12) = (unsigned __int16)v10;
    *(_DWORD *)(a3 + 4) = 3;
    *(_DWORD *)(a3 + 8) = v15;
    *(_DWORD *)(a3 + 16) = v7;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)v13;
    *(_WORD *)(a3 + 40) = *(_WORD *)(BugCheckParameter2 + 148);
  }
  if ( v7 < 0 )
  {
LABEL_35:
    sub_1C0004D4C(BugCheckParameter2, a2, BugCheckParameter2 + 80);
    v22 = *(_WORD *)(BugCheckParameter2 + 4);
    if ( v22 )
    {
      sub_1C0004CFC((__int64)a2, v22);
      *(_WORD *)(BugCheckParameter2 + 4) = 0;
    }
    v23 = *(struct _KEVENT **)(BugCheckParameter2 + 64);
    if ( v23 )
      sub_1C0015240((__int64)a2, v23, BugCheckParameter2, 0x62684853u, 0);
    v24 = *(_QWORD *)(BugCheckParameter2 + 56);
    if ( v24 )
      sub_1C003C95C(a2, v24, BugCheckParameter2, 1414821476LL);
    sub_1C0004AA4((__int64)a2, BugCheckParameter2, 3u);
  }
  else
  {
    if ( *(_DWORD *)(BugCheckParameter2 + 128) == 2 && *(_BYTE *)(BugCheckParameter2 + 136) == 9 )
      _InterlockedOr((volatile signed __int32 *)(BugCheckParameter2 + 152), 0x10u);
    v17 = v26;
    *(_WORD *)(BugCheckParameter2 + 488) = *(_WORD *)(BugCheckParameter2 + 140);
    *(_WORD *)(BugCheckParameter2 + 490) = *(_WORD *)(BugCheckParameter2 + 142);
    v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v17 + 584);
    sub_1C001BD4C(a2, BugCheckParameter2, 4LL, 4LL);
    KeReleaseSpinLock((PKSPIN_LOCK)v17 + 584, v18);
    sub_1C001BCE4(a2, BugCheckParameter2, &unk_1C0043A28);
  }
  v19 = a2[8];
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1147760233;
    *(_QWORD *)(v20 + 8) = BugCheckParameter2;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = v7;
  }
  return (unsigned int)v7;
}
