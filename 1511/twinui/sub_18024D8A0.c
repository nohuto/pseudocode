/*
 * XREFs of sub_18024D8A0 @ 0x18024D8A0
 * Callers:
 *     sub_18024A70C @ 0x18024A70C (sub_18024A70C.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1802509F8 @ 0x1802509F8 (sub_1802509F8.c)
 */

__int64 __fastcall sub_18024D8A0(__int64 a1, __int64 a2, int a3, char a4, __int64 a5, __int64 a6)
{
  char *v9; // rcx
  int v10; // ebx
  HANDLE Event; // rax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  sub_180008134((__int64 *)(a1 + 104), a2);
  sub_1800CE5C0((__int64 *)(a1 + 112), a6);
  *(_BYTE *)(a1 + 48) = a4;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_DWORD *)(a1 + 120) = 5 - (a4 != 0);
  sub_1800C57DC((__int64)&v13);
  v9 = (char *)&unk_18075B238 + 200 * *(unsigned int *)(a1 + 120);
  v14 = -1LL;
  v15 = -1LL;
  v10 = sub_1802509F8(v9, &v13);
  if ( v10 >= 0 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    *(_QWORD *)(a1 + 64) = Event;
    if ( Event )
      v10 = 0;
    else
      v10 = sub_1800B1F90();
    if ( v10 >= 0 )
    {
      sub_1800C5BEC(&v13);
      *(_QWORD *)(a1 + 72) = v14;
      *(_DWORD *)(a1 + 56) = a3;
      v10 = sub_1800C58B0(a1 + 80, a5, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v10;
}
