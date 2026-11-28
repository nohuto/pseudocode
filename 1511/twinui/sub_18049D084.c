/*
 * XREFs of sub_18049D084 @ 0x18049D084
 * Callers:
 *     sub_18049CE70 @ 0x18049CE70 (sub_18049CE70.c)
 *     sub_18049CEE0 @ 0x18049CEE0 (sub_18049CEE0.c)
 *     sub_18049D440 @ 0x18049D440 (sub_18049D440.c)
 *     sub_18049D4F0 @ 0x18049D4F0 (sub_18049D4F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049D084(__int64 a1, __int64 *a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v3 >= 0 )
  {
    v7 = 0LL;
    v4 = ppv;
    sub_180008184(&v7);
    v3 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, _DWORD *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &stru_1805EF3B8,
           &dword_1805EF3E0,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = v7;
      }
      *a2 = v5;
      v3 = 0;
    }
    sub_180008184(&v7);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
