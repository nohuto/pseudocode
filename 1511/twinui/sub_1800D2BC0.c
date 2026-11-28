/*
 * XREFs of sub_1800D2BC0 @ 0x1800D2BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D2930 @ 0x1800D2930 (sub_1800D2930.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D2BC0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v9; // eax
  int v10; // ebx
  __int64 v11; // r12
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+40h] BYREF

  LODWORD(v13) = 1;
  sub_180128CF0(
    -2147483647,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    (unsigned int)L"Enabled",
    a4,
    (__int64)&v13);
  if ( (_DWORD)v13 )
  {
    v13 = 0LL;
    sub_1800CA7D0((__int64 *)&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 24LL))(
           a2,
           &xmmword_1805F4860,
           dword_1805F4840,
           &v13);
    if ( v6 >= 0 )
    {
      if ( a1 )
        v7 = a1 + 48;
      else
        v7 = 0LL;
      v8 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v13->Ptr + 3);
      if ( v8 == sub_1800D2930 )
        v9 = sub_1800D2930(v13, v7, (_DWORD *)(a1 + 72));
      else
        v9 = v8(v13, v7, (_DWORD *)(a1 + 72));
      v6 = v9;
    }
    sub_1800CA7D0((__int64 *)&v13);
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      sub_180008184((__int64 *)&v13);
      v10 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 24LL))(
              a2,
              &stru_1805F4880,
              &stru_1805F4890,
              &v13);
      if ( v10 >= 0 )
      {
        if ( a1 )
          v11 = a1 + 56;
        else
          v11 = 0LL;
        v10 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, void *, __int64, __int64, __int64))v13->Ptr + 3))(
                v13,
                &unk_1805F4870,
                2LL,
                v11,
                a1 + 76);
      }
      sub_180008184((__int64 *)&v13);
      if ( v10 >= 0 )
      {
        sub_1800FCF00(a1 + 160);
        if ( (*(int (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
               a2,
               &stru_1805F6B28,
               &stru_1805F6B28,
               a1 + 160) >= 0 )
        {
          sub_1800CA7D0((__int64 *)(a1 + 168));
          (*(void (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
            a2,
            &guidService,
            &stru_1805F6B00,
            a1 + 168);
        }
      }
    }
  }
  return 0LL;
}
