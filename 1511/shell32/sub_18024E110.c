/*
 * XREFs of sub_18024E110 @ 0x18024E110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x18024E9C0 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     sub_18024F578 @ 0x18024F578 (sub_18024F578.c)
 */

__int64 __fastcall sub_18024E110(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  _QWORD *v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  int v8; // edi
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *a3 = v4;
  if ( v4 )
  {
    hMem = 0LL;
    v6 = SKAllocValueW(2LL, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v11, &hMem, 0LL);
    v8 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147024894 )
        v8 = 0;
    }
    else
    {
      if ( v11 == 7 )
        v8 = sub_18024F578((LPCWCH)hMem);
      LocalFree(hMem);
      hMem = 0LL;
    }
    if ( v8 < 0 || (int)sub_18024F578(L".exe") < 0 || atexit(sub_18024EE60) )
    {
      if ( *a3 )
        CSimpleCaseInsensitiveOrdinalStringArray::`scalar deleting destructor'(
          (CSimpleCaseInsensitiveOrdinalStringArray *)*a3,
          v7);
      *a3 = 0LL;
    }
  }
  LOBYTE(v5) = *a3 != 0LL;
  return v5;
}
