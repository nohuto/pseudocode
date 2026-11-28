/*
 * XREFs of sub_1800426CC @ 0x1800426CC
 * Callers:
 *     sub_18004254C @ 0x18004254C (sub_18004254C.c)
 * Callees:
 *     sub_1800427FC @ 0x1800427FC (sub_1800427FC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800426CC(char *Parameter, int a2, int a3, int a4, DWORD DueTime, __int64 a6)
{
  void *v10; // rax
  char *v11; // rdi
  int v12; // ebx

  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
    v10 = (void *)sub_1800427FC((_DWORD)v10, a2, a3, a4, a6);
  *((_QWORD *)Parameter + 3) = v10;
  if ( v10 )
  {
    v11 = Parameter + 32;
    sub_1800B2868(Parameter + 32, Parameter);
    if ( CreateTimerQueueTimer((PHANDLE)Parameter + 2, 0LL, (WAITORTIMERCALLBACK)Callback, Parameter, DueTime, 0, 8u) )
    {
      return 0;
    }
    else
    {
      v12 = sub_1800B1F90();
      if ( v12 < 0 )
        sub_1800B27BC(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
