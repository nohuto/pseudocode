/*
 * XREFs of sub_1804CC720 @ 0x1804CC720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C878C @ 0x1804C878C (sub_1804C878C.c)
 *     sub_1804CBD2C @ 0x1804CBD2C (sub_1804CBD2C.c)
 *     sub_1804CD640 @ 0x1804CD640 (sub_1804CD640.c)
 *     sub_1804CDA6C @ 0x1804CDA6C (sub_1804CDA6C.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE318 @ 0x1804CE318 (sub_1804CE318.c)
 *     sub_1804CE40C @ 0x1804CE40C (sub_1804CE40C.c)
 */

__int64 __fastcall sub_1804CC720(__int64 a1)
{
  void *v2; // rcx
  char v3; // r13
  bool v4; // r12
  __int64 v5; // rdi
  unsigned int v6; // r15d
  __int64 v7; // rdi
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v18; // [rsp+D0h] [rbp+58h] BYREF
  RTL_SRWLOCK *v19; // [rsp+D8h] [rbp+60h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v19);
  v2 = *(void **)(a1 + 208);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*(HANDLE *)(a1 + 208));
    *(_QWORD *)(a1 + 208) = 0LL;
  }
  v3 = *(_BYTE *)(a1 + 83);
  v4 = *(_QWORD *)(a1 + 64) != 0LL;
  sub_180133920(&v19);
  v5 = *(_QWORD *)(a1 + 288);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 296);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 48LL))(*(_QWORD *)(a1 + 288), v6);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 288) + 64LL))(*(_QWORD *)(a1 + 288));
    sub_180008184((__int64 *)(a1 + 288));
  }
  if ( v4 )
  {
    v17 = 0LL;
    sub_180008184(&v17);
    if ( (int)sub_1804CD640(a1 - 24, &v17) >= 0 )
    {
      if ( !v3 )
      {
        (*(void (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v17 + 32LL))(v17, &v16);
        if ( !(_DWORD)v16 || (_DWORD)v16 == 1 && *(_QWORD *)(a1 + 96) )
        {
          v7 = v17;
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          sub_1800C57DC((__int64)&v13);
          v14 = -1LL;
          v15 = -1LL;
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v13) >= 0 )
          {
            v10 = 0LL;
            v11 = 0LL;
            v12 = 0LL;
            sub_1800C57DC((__int64)&v10);
            v11 = -1LL;
            v12 = -1LL;
            if ( (int)sub_1804CDA6C(a1 - 24, v13, &v10) >= 0 )
            {
              v9 = v17;
              v18 = 0LL;
              sub_1804C878C(&v18, &v9, (__int64 *)(a1 + 88), (__int64 *)(a1 + 112), &v10);
              sub_180008184(&v18);
            }
            sub_1800C57DC((__int64)&v10);
          }
          sub_1800C57DC((__int64)&v13);
        }
      }
      sub_1804CE318(a1 - 24, v17);
      sub_1804CE090(a1 - 24, 0LL, 0LL);
    }
    sub_180008184(&v17);
  }
  sub_1804CE40C(a1 - 24);
  sub_1800C6098(a1 + 248, (__int64)&v16);
  sub_1804CBD2C((_QWORD *)(a1 + 216));
  sub_18014542C(&v16);
  sub_180133920(&v19);
  return 0LL;
}
