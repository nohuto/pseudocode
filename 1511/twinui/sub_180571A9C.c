/*
 * XREFs of sub_180571A9C @ 0x180571A9C
 * Callers:
 *     sub_18021475C @ 0x18021475C (sub_18021475C.c)
 *     sub_180432250 @ 0x180432250 (sub_180432250.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180571A9C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const WCHAR *v6; // rdi
  int v7; // ebx
  HANDLE Event; // rax
  wchar_t *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  const WCHAR *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  sub_1800C57DC((__int64)&v13);
  v6 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  v13 = 0LL;
  v7 = sub_1800C5F00(&v10, L"PlmSentinel_%s:%s", L"StreamedFileTaskCompletion", a2);
  if ( v7 >= 0 )
  {
    v6 = (const WCHAR *)v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v13 = v6;
  }
  sub_1800C57DC((__int64)&v10);
  if ( v7 >= 0 )
  {
    Event = CreateEventExW(0LL, v6, 0, 0x1F0003u);
    *a4 = Event;
    if ( Event )
      v7 = 0;
    else
      v7 = sub_1800B1F90();
  }
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v7;
}
