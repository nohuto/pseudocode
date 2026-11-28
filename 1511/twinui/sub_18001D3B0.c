/*
 * XREFs of sub_18001D3B0 @ 0x18001D3B0
 * Callers:
 *     sub_18004AC14 @ 0x18004AC14 (sub_18004AC14.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001D624 @ 0x18001D624 (sub_18001D624.c)
 *     sub_18001D764 @ 0x18001D764 (sub_18001D764.c)
 *     sub_18001D7B4 @ 0x18001D7B4 (sub_18001D7B4.c)
 *     sub_18001D7EC @ 0x18001D7EC (sub_18001D7EC.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_18001DE24 @ 0x18001DE24 (sub_18001DE24.c)
 *     sub_18001DF58 @ 0x18001DF58 (sub_18001DF58.c)
 *     sub_180048910 @ 0x180048910 (sub_180048910.c)
 *     sub_18004B018 @ 0x18004B018 (sub_18004B018.c)
 *     sub_18004B09C @ 0x18004B09C (sub_18004B09C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801132E8 @ 0x1801132E8 (sub_1801132E8.c)
 *     sub_1801142CC @ 0x1801142CC (sub_1801142CC.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020273C @ 0x18020273C (sub_18020273C.c)
 *     sub_180202890 @ 0x180202890 (sub_180202890.c)
 *     sub_180202978 @ 0x180202978 (sub_180202978.c)
 *     sub_180202AA4 @ 0x180202AA4 (sub_180202AA4.c)
 */

__int64 __fastcall sub_18001D3B0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        __int64 a4)
{
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  char v11; // r15
  char v12; // r12
  unsigned int v13; // r13d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v17; // rdx
  _BYTE *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-39h] BYREF
  int v22; // [rsp+38h] [rbp-31h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+40h] [rbp-29h] BYREF
  int v24; // [rsp+48h] [rbp-21h]
  _BYTE v25[16]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v26[16]; // [rsp+60h] [rbp-9h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( (!(unsigned int)sub_18013CE34() || !(unsigned __int8)sub_180202978(a1 - 64)) && (unsigned __int8)sub_18004B018() )
  {
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
    if ( a1 == 64 )
      v7 = 0LL;
    v23 = v7;
    v24 = sub_1801142CC(v7);
    v21 = 0LL;
    sub_180008184(&v21);
    v8 = (**a2)(a2, &unk_1805FD660, &v21);
    v9 = v8;
    if ( v8 < 0 )
    {
      v17 = 231LL;
    }
    else
    {
      v8 = sub_18001D624((IUnknown *)(a1 - 64), a4);
      v9 = v8;
      if ( v8 < 0 )
      {
        v17 = 233LL;
      }
      else
      {
        if ( !*(_BYTE *)(a1 + 194) )
          goto LABEL_22;
        v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 24LL))(v21, &v22);
        v9 = v8;
        if ( v8 >= 0 )
        {
          if ( v22 )
          {
            v10 = *(_DWORD *)(a1 + 196);
            if ( v10 == 2 )
            {
              v11 = 1;
            }
            else
            {
              v11 = 0;
              if ( v10 != 3 )
              {
                v12 = 1;
                if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 80LL))(v21) & 0x200000) == 0 )
                  goto LABEL_13;
              }
            }
            v12 = 0;
LABEL_13:
            v13 = sub_18004B09C(v21);
            sub_180048910(v21, v25, v26);
            if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 80LL))(v21) & 0x400000) == 0 )
            {
              v18 = v25;
              if ( v11 )
                v18 = 0LL;
              v9 = sub_18001D7B4(a1 - 64, v13, v18);
              if ( v9 < 0 )
                goto LABEL_26;
              if ( !v11 && !*(_BYTE *)(a1 + 193) )
              {
                sub_18001DC5C(v19, v21);
                sub_18001DE24(a1 - 64, 7LL);
              }
              sub_18001DE24(a1 - 64, 4LL);
              sub_18001DE24(a1 - 64, 2LL);
              sub_18001DF58(a1 - 64, v21);
              if ( !v12 )
                goto LABEL_20;
              sub_18001D764(a1 - 64, 0LL);
            }
            if ( !v12 )
            {
LABEL_20:
              if ( !v11 )
                DwmFlush();
              goto LABEL_22;
            }
            v9 = sub_18001D7B4(a1 - 64, 69LL, v26);
            if ( v9 >= 0 )
            {
              if ( (*(_BYTE *)(a1 + 200) & 4) != 0 && (int)sub_180202890(a1 - 64) >= 0 )
              {
                sub_180202AA4(a1 - 64);
                sub_18020273C(v20, v21);
              }
              else
              {
                sub_18001DC5C(v14, v21);
                sub_18001DE24(a1 - 64, 7LL);
                sub_18001DF58(a1 - 64, v21);
              }
              if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 80LL))(v21) & 0x400000) != 0 )
              {
                LOBYTE(v15) = 1;
                sub_18001D764(a1 - 64, v15);
              }
              goto LABEL_20;
            }
LABEL_26:
            sub_180008184(&v21);
            sub_1801132E8(&v23);
            return (unsigned int)v9;
          }
LABEL_22:
          if ( *(_DWORD *)(a1 - 64 + 268) == 2 )
            sub_18001D7EC(a1 - 64);
          v9 = -2147019873;
          if ( *(_DWORD *)(a1 + 212) )
            v9 = 0;
          goto LABEL_26;
        }
        v17 = 238LL;
      }
    }
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v8);
    goto LABEL_26;
  }
  return 0LL;
}
