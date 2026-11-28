/*
 * XREFs of sub_18011639C @ 0x18011639C
 * Callers:
 *     sub_180029ED0 @ 0x180029ED0 (sub_180029ED0.c)
 *     sub_1801162F4 @ 0x1801162F4 (sub_1801162F4.c)
 *     sub_1801E3F8C @ 0x1801E3F8C (sub_1801E3F8C.c)
 * Callees:
 *     sub_180005D50 @ 0x180005D50 (sub_180005D50.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180007810 @ 0x180007810 (sub_180007810.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180027C70 @ 0x180027C70 (sub_180027C70.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_1800286F0 @ 0x1800286F0 (sub_1800286F0.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 *     sub_180029740 @ 0x180029740 (sub_180029740.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_18011472C @ 0x18011472C (sub_18011472C.c)
 *     sub_1801147A0 @ 0x1801147A0 (sub_1801147A0.c)
 *     sub_180116800 @ 0x180116800 (sub_180116800.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18011639C(__int64 a1)
{
  __int64 v2; // rsi
  char v3; // r15
  char v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, __int64 *); // r14
  int v9; // eax
  void (__fastcall *v10)(__int64, __int64); // rdi
  __int64 (__fastcall *v11)(__int64, void *, _RTL_CRITICAL_SECTION **); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(_RTL_CRITICAL_SECTION *); // rdi
  volatile signed __int32 *v14; // rbx
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v16; // rax
  void *retaddr; // [rsp+48h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+30h] BYREF
  __int64 v19; // [rsp+58h] [rbp+38h] BYREF

  if ( !*(_BYTE *)(a1 + 80) )
    return;
  v2 = *(_QWORD *)(a1 + 88);
  v3 = *(_BYTE *)(a1 + 80);
  v4 = *(_BYTE *)(a1 + 81);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(a1 + 88));
  *(_WORD *)(a1 + 80) = 0;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v18 = 0LL;
    sub_180007414(&v18);
    v16 = *(volatile signed __int32 **)(a1 + 88);
    *(_QWORD *)(a1 + 88) = 0LL;
    v18 = (_RTL_CRITICAL_SECTION *)v16;
    sub_180008184((__int64 *)&v18);
  }
  v19 = 0LL;
  if ( v4 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    if ( v7 )
    {
      sub_1800CE624(&v19);
      v8 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 24LL);
      if ( (char *)v8 == (char *)sub_180029740 )
      {
        v9 = sub_180029740(v7, (__int64)&unk_1805F6ED8, &v19);
      }
      else if ( (char *)v8 == (char *)sub_180007810 )
      {
        v9 = sub_180007810(v7, (__int64)&unk_1805F6ED8, (__int64)&v19);
      }
      else
      {
        v9 = v8(v7, &unk_1805F6ED8, &v19);
      }
      if ( v9 >= 0 )
      {
        v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL);
        if ( (char *)v10 == (char *)sub_180028980 )
        {
          sub_180028980(v19);
        }
        else if ( (char *)v10 == (char *)sub_180005D50 )
        {
          sub_180005D50(v19, v2);
        }
        else
        {
          v10(v19, v2);
        }
        goto LABEL_9;
      }
      sub_180145174(retaddr, 261LL, "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", (unsigned int)v9);
    }
  }
  v18 = 0LL;
  if ( !v3 )
  {
LABEL_24:
    v14 = (volatile signed __int32 *)v18;
    if ( v18 )
    {
      v18 = 0LL;
      v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
      if ( v15 == sub_1801147A0 )
      {
        sub_1801147A0(v14);
      }
      else if ( v15 == sub_1800286F0 )
      {
        sub_1800286F0(v14);
      }
      else if ( v15 == sub_180027C70 )
      {
        sub_180027C70(v14);
      }
      else
      {
        v15(v14);
      }
    }
    goto LABEL_9;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    sub_18011472C((volatile signed __int32 **)&v18);
    v11 = *(__int64 (__fastcall **)(__int64, void *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v11 == (char *)sub_180116800 )
    {
      v12 = sub_180116800(v5, &unk_18060C3E0, &v18);
    }
    else if ( (char *)v11 == (char *)sub_180029740 )
    {
      v12 = sub_180029740(v5, (__int64)&unk_18060C3E0, &v18);
    }
    else if ( (char *)v11 == (char *)sub_180007810 )
    {
      v12 = sub_180007810(v5, (__int64)&unk_18060C3E0, (__int64)&v18);
    }
    else
    {
      v12 = v11(v5, &unk_18060C3E0, &v18);
    }
    if ( v12 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *))&v18->DebugInfo->Flags;
      if ( v13 == sub_180110FA0 )
      {
        sub_180110FA0(v18);
      }
      else if ( v13 == sub_180028460 )
      {
        sub_180028460(v18);
      }
      else if ( v13 == sub_1800075D0 )
      {
        sub_1800075D0(v18);
      }
      else
      {
        v13(v18);
      }
    }
    goto LABEL_24;
  }
LABEL_9:
  v6 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
