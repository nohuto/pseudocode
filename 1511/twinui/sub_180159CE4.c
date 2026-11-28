/*
 * XREFs of sub_180159CE4 @ 0x180159CE4
 * Callers:
 *     sub_1804C2B10 @ 0x1804C2B10 (sub_1804C2B10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804BF69C @ 0x1804BF69C (sub_1804BF69C.c)
 *     sub_1804BF74C @ 0x1804BF74C (sub_1804BF74C.c)
 *     sub_180560B78 @ 0x180560B78 (sub_180560B78.c)
 */

HRESULT __fastcall sub_180159CE4(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  char v4; // r12
  bool v5; // r15
  char v6; // r14
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  bool v10; // sf
  void (__fastcall **Ptr)(RTL_SRWLOCK *); // rax
  char *v12; // rax
  HWND v13; // rcx
  _QWORD Parameter[4]; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+48h] BYREF
  __int64 v18; // [rsp+90h] [rbp+50h] BYREF
  void *v19; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(void **)(a1 + 248);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  sub_18013F7D8(Parameter);
  v3 = *(_QWORD *)(a1 + 264);
  v4 = 0;
  v5 = 0;
  v16 = 1;
  v6 = 0;
  if ( !(unsigned __int8)sub_180560B78(v3) )
  {
    v18 = 0LL;
    sub_180008184(&v18);
    if ( (int)TWINAPI_11(*(_QWORD *)(a1 + 256), &stru_1806D1DA0, &stru_1806D1DA0, &v18) >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 80) )
        goto LABEL_8;
      if ( (int)sub_1804BF74C(*(_QWORD *)(a1 + 232) + 40LL, a1 + 80) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 32LL))(*(_QWORD *)(a1 + 80));
LABEL_8:
        v4 = 1;
        if ( (int)sub_1804BF69C(*(_QWORD *)(a1 + 232) + 32LL, &v18) >= 0 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 232) + 40LL) )
          {
            v5 = 1;
          }
          else
          {
            v17 = 0LL;
            unknown_libname_1(&v19);
            if ( (qword_18075F640 & 0x8000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065A680);
            v7 = v18;
            sub_180008184((__int64 *)&v17);
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, RTL_SRWLOCK **, void **))(*(_QWORD *)v7 + 32LL))(
                   v7,
                   500LL,
                   &v17,
                   &v19);
            v9 = v8;
            if ( (qword_18075F640 & 0x8000) != 0 )
              sub_1800E4BD8(RegHandle, &stru_180659940, v8);
            if ( v9 == -2147417835 )
            {
              v6 = 1;
            }
            else
            {
              v6 = 0;
              if ( v9 >= 0 )
              {
                if ( dwMilliseconds )
                  Sleep(dwMilliseconds);
                if ( (*((int (__fastcall **)(RTL_SRWLOCK *))v17->Ptr + 4))(v17) >= 0 )
                {
                  v10 = (int)sub_1804BF74C(*(_QWORD *)(a1 + 232) + 40LL, &v17) < 0;
                  Ptr = (void (__fastcall **)(RTL_SRWLOCK *))v17->Ptr;
                  if ( v10 )
                  {
                    Ptr[5](v17);
                  }
                  else
                  {
                    ((void (__fastcall *)(RTL_SRWLOCK *, int *))Ptr[11])(v17, &v16);
                    v5 = v16 != 0;
                  }
                }
              }
            }
            sub_1800E4E50(&v19);
            sub_180008184((__int64 *)&v17);
          }
        }
      }
    }
    sub_180008184(&v18);
  }
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 304), &v17);
  v12 = *(char **)(a1 + 232);
  *(_BYTE *)(a1 + 200) = 1;
  *v12 = v4;
  *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1LL) = v5;
  *(_BYTE *)(*(_QWORD *)(a1 + 232) + 2LL) = v6;
  *(_DWORD *)(*(_QWORD *)(a1 + 232) + 16LL) = v16;
  v13 = *(HWND *)(*(_QWORD *)(a1 + 232) + 24LL);
  if ( v13 )
    PostMessageW(v13, 0x414u, 0LL, 0LL);
  if ( **(_BYTE **)(a1 + 232) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(a1 + 224));
  sub_180133920(&v17);
  return sub_18013F888((__int64)Parameter);
}
