/*
 * XREFs of sub_1804BA330 @ 0x1804BA330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180597F0C @ 0x180597F0C (sub_180597F0C.c)
 */

__int64 __fastcall sub_1804BA330(__int64 a1, _DWORD *a2, __int64 a3)
{
  HWND v3; // rcx
  unsigned int v5; // ebx
  BOOL v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(HWND *)(a1 + 80);
  v5 = 0;
  v8 = 0;
  DRMIsWindowProtected(v3, &v8);
  if ( v8 )
  {
    *a2 = -2144927162;
    if ( a3 )
      return (unsigned int)sub_180597F0C(a3);
  }
  return v5;
}
