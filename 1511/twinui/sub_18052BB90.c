/*
 * XREFs of sub_18052BB90 @ 0x18052BB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805034AC @ 0x1805034AC (sub_1805034AC.c)
 *     sub_18059E300 @ 0x18059E300 (sub_18059E300.c)
 */

__int64 __fastcall sub_18052BB90(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // esi
  unsigned int v6; // r15d
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+48h] BYREF
  __int64 v12; // [rsp+80h] [rbp+50h] BYREF
  __int64 v13; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  sub_1800CE624(&v12);
  v12 = 0LL;
  v5 = sub_1805034AC(v4, qword_18063CE58, dword_1806D46C0, &v12);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80), &v11);
    v6 = 0;
    if ( v11 )
    {
      while ( v5 >= 0 )
      {
        v13 = 0LL;
        v7 = *(_QWORD *)(a1 + 80);
        sub_180008184(&v13);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
               v7,
               v6,
               &unk_180626068,
               &v13) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) != 1
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) != 2 )
        {
          v10[0] = 0LL;
          sub_1800CE624(v10);
          if ( (**(int (__fastcall ***)(__int64, _DWORD *, __int64 *))v13)(v13, dword_18061FBB8, v10) >= 0 )
            v5 = sub_18059E300(v10[0], v12);
          sub_1800CE624(v10);
        }
        sub_180008184(&v13);
        if ( ++v6 >= v11 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      if ( v5 >= 0 )
      {
        if ( a1 == 40 )
          v8 = 0LL;
        else
          v8 = a1 - 16;
        v5 = sub_18059E300(v8, v12);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
          if ( v11 )
          {
            sub_180007414(&v12);
            v5 = 0;
            *a2 = v12;
          }
          else
          {
            v5 = -2147023728;
          }
        }
      }
    }
  }
  sub_1800CE624(&v12);
  return (unsigned int)v5;
}
