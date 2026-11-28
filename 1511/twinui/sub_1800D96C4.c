/*
 * XREFs of sub_1800D96C4 @ 0x1800D96C4
 * Callers:
 *     sub_1800D9C60 @ 0x1800D9C60 (sub_1800D9C60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CB920 @ 0x1800CB920 (sub_1800CB920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D96C4(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _DWORD *v3; // rdi
  __int64 v6; // rbp
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, __int64, _DWORD *); // rsi
  int v8; // eax
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (_DWORD *)(a1 + 188);
  if ( !*(_DWORD *)(a1 + 188) )
  {
    v10 = 0LL;
    sub_180008184((__int64 *)&v10);
    v2 = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F2A90,
           &unk_1805F2A80,
           &v10);
    if ( v2 >= 0 )
    {
      v6 = a1 + 112;
      v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v10->Ptr + 3);
      if ( v7 == sub_1800CB920 )
        v8 = sub_1800CB920(v10, v6, v3);
      else
        v8 = v7(v10, v6, v3);
      v2 = v8;
    }
    sub_180008184((__int64 *)&v10);
  }
  return (unsigned int)v2;
}
