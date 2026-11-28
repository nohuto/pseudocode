/*
 * XREFs of sub_1803DAB60 @ 0x1803DAB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CCED4 @ 0x1800CCED4 (sub_1800CCED4.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E255C @ 0x1801E255C (sub_1801E255C.c)
 *     sub_1803D5DE8 @ 0x1803D5DE8 (sub_1803D5DE8.c)
 *     sub_1803DE38C @ 0x1803DE38C (sub_1803DE38C.c)
 *     sub_1803DE628 @ 0x1803DE628 (sub_1803DE628.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_1803DAB60(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // r13d
  unsigned int v4; // r12d
  __int64 *v5; // r15
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+20h] [rbp-50h] BYREF
  void *v8[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+68h] [rbp-8h]
  __int64 v12; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+58h] BYREF

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  lpCriticalSection[0] = (LPCRITICAL_SECTION)v8;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v8[0] = sub_1800CCED4(a1, 0LL, 0LL);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 1065353216;
  sub_180102358((__int64 *)v8, 8LL);
  v14 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  sub_1800C6098(a1 + 184, (__int64)lpCriticalSection);
  sub_180006C34(&v14, (__int64 *)(a1 + 152));
  v2 = *(_QWORD *)(a1 + 224);
  sub_1803D5DE8(&v13, (__int64 *)(a1 + 296));
  v3 = *(_DWORD *)(a1 + 144);
  sub_180006C34(&v12, (__int64 *)(a1 + 176));
  v4 = *(_DWORD *)(a1 + 148);
  sub_1800CA7D0((__int64 *)(a1 + 152));
  *(_QWORD *)(a1 + 224) = 0LL;
  sub_1800CE624((__int64 *)(a1 + 296));
  *(_DWORD *)(a1 + 144) = 0;
  sub_1800CA7D0((__int64 *)(a1 + 176));
  *(_DWORD *)(a1 + 148) = 0;
  v5 = (__int64 *)(a1 + 232);
  if ( v8 != (void **)v5 )
  {
    sub_1803DE628(v5, v8);
    sub_1803DE38C(v5);
    sub_180102358(v5, 8LL);
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  if ( v12 && v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, v4);
  if ( v13 && v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, v3);
  if ( v14 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, v2);
  sub_1800CA7D0(&v12);
  sub_1800CE624(&v13);
  sub_1800CA7D0(&v14);
  sub_1801E255C((__int64)&v9);
  sub_1803DE38C(v8);
  operator delete(v8[0]);
  return 0LL;
}
