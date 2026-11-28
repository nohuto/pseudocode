/*
 * XREFs of sub_18009E0CC @ 0x18009E0CC
 * Callers:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 *     sub_18001EA2C @ 0x18001EA2C (sub_18001EA2C.c)
 *     sub_180021E28 @ 0x180021E28 (sub_180021E28.c)
 *     sub_18003F40C @ 0x18003F40C (sub_18003F40C.c)
 *     sub_1800BF140 @ 0x1800BF140 (sub_1800BF140.c)
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 *     sub_1800C2354 @ 0x1800C2354 (sub_1800C2354.c)
 *     sub_180146A3C @ 0x180146A3C (sub_180146A3C.c)
 *     sub_1801DD17C @ 0x1801DD17C (sub_1801DD17C.c)
 *     sub_1801DD5E8 @ 0x1801DD5E8 (sub_1801DD5E8.c)
 *     sub_1802A9234 @ 0x1802A9234 (sub_1802A9234.c)
 *     sub_1803E77D0 @ 0x1803E77D0 (sub_1803E77D0.c)
 *     sub_1803E78E0 @ 0x1803E78E0 (sub_1803E78E0.c)
 *     sub_1803E79F0 @ 0x1803E79F0 (sub_1803E79F0.c)
 *     sub_18049AFC0 @ 0x18049AFC0 (sub_18049AFC0.c)
 *     sub_18049B1E0 @ 0x18049B1E0 (sub_18049B1E0.c)
 *     sub_1804E9744 @ 0x1804E9744 (sub_1804E9744.c)
 *     sub_180518D48 @ 0x180518D48 (sub_180518D48.c)
 *     sub_180524A3C @ 0x180524A3C (sub_180524A3C.c)
 *     sub_180529210 @ 0x180529210 (sub_180529210.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180098230 @ 0x180098230 (sub_180098230.c)
 *     sub_18009F384 @ 0x18009F384 (sub_18009F384.c)
 *     sub_18012274C @ 0x18012274C (sub_18012274C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18009E0CC(RTL_SRWLOCK *a1, volatile signed __int32 **a2)
{
  RTL_SRWLOCK *v2; // r15
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  int v7; // ebp
  __int64 v8; // rax
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  __int64 (__fastcall *v11)(volatile signed __int32 *); // rdi

  *a2 = 0LL;
  v2 = a1 + 1;
  AcquireSRWLockShared(a1 + 1);
  *a2 = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    goto LABEL_12;
  }
  sub_18012274C(v5);
  *(_QWORD *)v6 = off_1805EF098;
  *((_QWORD *)v6 + 3) = off_1805EF070;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 8) = 0LL;
  v7 = sub_18009F384(v6, &a1[2]);
  v8 = *(_QWORD *)v6;
  if ( v7 >= 0 )
  {
    if ( *(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD *))v8 != sub_1800980C0 )
    {
      v7 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))v8)(
             v6,
             dword_1805EF050,
             a2);
      goto LABEL_9;
    }
    *a2 = 0LL;
    if ( sub_180095C50(dword_1805EF050, &iid) )
    {
      *a2 = v6;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      v7 = 0;
      goto LABEL_9;
    }
    if ( sub_180095C50(v9, &dword_1805EED60) )
    {
      *a2 = v6;
    }
    else
    {
      if ( !sub_180095C50(v10, v10) )
      {
        v7 = -2147467262;
        goto LABEL_9;
      }
      *a2 = v6 + 6;
    }
    v7 = 0;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_9:
    v8 = *(_QWORD *)v6;
  }
  v11 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v8 + 16);
  if ( v11 == sub_180098230 )
    sub_180098230(v6);
  else
    v11(v6);
LABEL_12:
  ReleaseSRWLockShared(v2);
  return (unsigned int)v7;
}
