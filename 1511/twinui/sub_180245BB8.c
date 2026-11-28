/*
 * XREFs of sub_180245BB8 @ 0x180245BB8
 * Callers:
 *     sub_180241A10 @ 0x180241A10 (sub_180241A10.c)
 *     sub_180241E40 @ 0x180241E40 (sub_180241E40.c)
 *     sub_180241F70 @ 0x180241F70 (sub_180241F70.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 */

__int64 __fastcall sub_180245BB8(RTL_SRWLOCK *a1)
{
  unsigned __int64 v2; // rbx
  int v3; // esi
  LPVOID *Ptr; // r14
  PVOID v5; // rbp
  PVOID v6; // rax
  __int64 v7; // r9
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = sub_180245DF4(a1);
  if ( v3 >= 0 )
  {
    sub_1800D466C(a1 + 35, &v10);
    Ptr = (LPVOID *)a1[44].Ptr;
    v5 = a1[45].Ptr;
    v6 = a1[47].Ptr;
    v9[2] = a1[46].Ptr;
    v9[0] = Ptr;
    v9[1] = v5;
    v9[3] = v6;
    a1[44].Ptr = 0LL;
    a1[46].Ptr = 0LL;
    a1[45].Ptr = 0LL;
    a1[47].Ptr = 0LL;
    sub_180133920(&v10);
    if ( v5 )
    {
      LOBYTE(v7) = 1;
      v3 = sub_18024BCC4(a1[82].Ptr, Ptr, v5, v7, 0LL);
      do
        CoTaskMemFree(Ptr[v2++]);
      while ( v2 < (unsigned __int64)v5 );
    }
    sub_1801E312C((__int64)v9);
    sub_1801E312C((__int64)v9);
  }
  return (unsigned int)v3;
}
