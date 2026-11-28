/*
 * XREFs of sub_1800C47E0 @ 0x1800C47E0
 * Callers:
 *     sub_1800C5220 @ 0x1800C5220 (sub_1800C5220.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800EBAB0 @ 0x1800EBAB0 (sub_1800EBAB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022D814 @ 0x18022D814 (sub_18022D814.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C47E0(__int64 a1, __int64 a2, __int64 *a3, int a4, _BYTE *a5)
{
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(_QWORD, __int64, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rsi
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[3]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v22; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  sub_1800C6098(a1 + 32, lpCriticalSection);
  v20 = 0LL;
  *a5 = 0;
  v9 = *(_QWORD *)(a1 + 24);
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)v9 + 56LL);
    if ( (char *)v10 == (char *)sub_1800EBAB0 )
      v11 = sub_1800EBAB0(*(_QWORD *)(a1 + 24), a2, &v20);
    else
      v11 = v10(*(_QWORD *)(a1 + 24), a2, &v20);
    v13 = v11;
    v14 = -2147023728;
    if ( v11 != -2147023728 )
    {
      if ( v11 >= 0 )
      {
        v17 = sub_18022D814(v12, v20, a5);
        v14 = v17;
        if ( v17 >= 0 )
        {
          v18 = *a3;
          if ( !*a3 )
            v18 = a3[1];
          if ( !v18 )
          {
            v22 = *(_OWORD *)a3;
            v19 = sub_18022E6CC(a1, v20, (unsigned int)&v22, a4, 0);
            if ( v19 < 0 )
              sub_180145174(
                retaddr,
                852LL,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                (unsigned int)v19);
          }
          v14 = 0;
        }
        else
        {
          sub_1800E45D0(
            retaddr,
            843LL,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (unsigned int)v17);
        }
      }
      else
      {
        sub_1800E45D0(retaddr, 841LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v11);
        v14 = v13;
      }
    }
  }
  else
  {
    v14 = -2147467261;
  }
  v15 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return v14;
}
