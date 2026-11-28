/*
 * XREFs of sub_180096DE0 @ 0x180096DE0
 * Callers:
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_18012BD70 @ 0x18012BD70 (sub_18012BD70.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     sub_180160400 @ 0x180160400 (sub_180160400.c)
 *     sub_180160410 @ 0x180160410 (sub_180160410.c)
 *     sub_180277DB0 @ 0x180277DB0 (sub_180277DB0.c)
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096DE0(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(); // rdi
  __int64 v5; // r14
  void *v6; // rbp
  _QWORD *v7; // rdi
  int (__fastcall *v8)(_QWORD *, void *); // r14
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  v2 = _InterlockedDecrement(a1 + 143);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 56LL);
    if ( v4 == sub_18009BF80 )
    {
      *((_DWORD *)a1 + 143) = -1073741823;
      sub_180077060(a1);
      operator delete((void *)a1);
      goto LABEL_6;
    }
    if ( v4 == sub_1800FEB80 )
    {
      v5 = *((_QWORD *)a1 + 72);
      if ( !v5 )
      {
LABEL_13:
        *((_DWORD *)a1 + 143) = -1073741823;
        sub_180077060(a1);
        operator delete((void *)a1);
        goto LABEL_6;
      }
      *((_QWORD *)a1 + 72) = 0LL;
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      goto LABEL_13;
    }
    if ( v4 == sub_1800FF2B0 )
    {
      v6 = (void *)*((_QWORD *)a1 + 74);
      *(_QWORD *)a1 = off_1805F9E80;
      *((_QWORD *)a1 + 2) = off_1805F9D98;
      *((_QWORD *)a1 + 3) = off_1805EE928;
      if ( v6 )
      {
        v7 = (_QWORD *)*((_QWORD *)a1 + 55);
        v8 = *(int (__fastcall **)(_QWORD *, void *))(*v7 + 120LL);
        if ( v8 == sub_18007CFB0 )
        {
          v9 = v7[11];
          if ( v9 == v7[13] && (int)sub_180123E40(v7 + 10, v9 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v6);
          }
          else
          {
            v10 = (_QWORD *)(v7[10] + 8 * v7[11]++);
            if ( v10 )
              *v10 = v6;
          }
        }
        else
        {
          v8(*((_QWORD **)a1 + 55), v6);
        }
        *((_QWORD *)a1 + 74) = 0LL;
      }
      v5 = *((_QWORD *)a1 + 76);
      if ( !v5 )
        goto LABEL_13;
      *((_QWORD *)a1 + 76) = 0LL;
      goto LABEL_12;
    }
    if ( (char *)v4 == (char *)sub_18012BA00 )
      sub_18012BA00(a1, 1LL);
    else
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v4)(a1, 1LL);
  }
LABEL_6:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
