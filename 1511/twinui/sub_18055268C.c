/*
 * XREFs of sub_18055268C @ 0x18055268C
 * Callers:
 *     sub_180552774 @ 0x180552774 (sub_180552774.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     CreateEventW @ 0x18014BEB6 (CreateEventW.c)
 *     OpenEventW @ 0x18014C292 (OpenEventW.c)
 *     sub_1805525CC @ 0x1805525CC (sub_1805525CC.c)
 *     sub_1805529C0 @ 0x1805529C0 (sub_1805529C0.c)
 */

__int64 __fastcall sub_18055268C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, LPVOID *ppv)
{
  HANDLE v6; // rax
  void *v7; // rbx
  int Instance; // ebx
  __int64 v9; // rcx
  HANDLE EventW; // rdi

  *ppv = 0LL;
  v6 = OpenEventW(0x1F0003u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  v7 = v6;
  if ( v6 )
  {
    sub_1805529C0(v6);
    CloseHandle(v7);
  }
  Instance = CoCreateInstance(&stru_1806A6580, 0LL, 4u, &stru_1806D6D58, ppv);
  if ( Instance < 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
    if ( EventW )
    {
      Instance = sub_1805525CC(v9);
      if ( Instance >= 0 )
      {
        Instance = sub_1805529C0(EventW);
        if ( Instance >= 0 )
          Instance = CoCreateInstance(&stru_1806A6580, 0LL, 4u, &stru_1806D6D58, ppv);
      }
      CloseHandle(EventW);
    }
    else
    {
      return (unsigned int)sub_1800B1F90();
    }
  }
  return (unsigned int)Instance;
}
