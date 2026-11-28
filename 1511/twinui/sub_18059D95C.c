/*
 * XREFs of sub_18059D95C @ 0x18059D95C
 * Callers:
 *     sub_18059D320 @ 0x18059D320 (sub_18059D320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059D8F8 @ 0x18059D8F8 (sub_18059D8F8.c)
 */

signed __int32 __fastcall sub_18059D95C(__int64 a1, __int64 a2, HKEY a3, HSTRING a4)
{
  unsigned __int64 v8; // rax
  signed __int32 result; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v11; // rax
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 48) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = a2;
    sub_180008184(&v12);
  }
  v8 = sub_18059D8F8(a4);
  *(_QWORD *)(a1 + 56) = v8;
  result = sub_18005C208((wchar_t *)(a1 + 64), 17LL, L"%016I64X", v8);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(a3, (LPCWSTR)(a1 + 64), 0, 0xF003Fu, (PHKEY)(a1 + 40));
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result == -2147024894 )
      result = 0;
    if ( result >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v11 = GetCurrentProcess();
      if ( DuplicateHandle(v11, a3, CurrentProcess, (LPHANDLE)(a1 + 32), 0, 0, 2u) )
        return 0;
      else
        return sub_1800B1F90();
    }
  }
  return result;
}
