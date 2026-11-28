/*
 * XREFs of sub_18020F4E0 @ 0x18020F4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_180206F84 @ 0x180206F84 (sub_180206F84.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F4E0(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  char v7; // bl
  __int64 v8; // rax
  unsigned int Service; // eax
  IUnknown **v10; // rax
  unsigned int v11; // edi
  volatile signed __int32 *v13[4]; // [rsp+28h] [rbp-20h] BYREF

  v13[1] = (volatile signed __int32 *)-2LL;
  v7 = 0;
  v8 = 0x4CD8B071BAFA21D8LL - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == 0x4CD8B071BAFA21D8LL )
    v8 = 0xD357E50312343E85uLL - *(_QWORD *)a2->Data4;
  if ( v8 )
  {
    v10 = (IUnknown **)sub_180112850(a1 - 32, v13);
    v7 = 1;
    Service = IUnknown_QueryService(*v10, a2, a3, a4);
  }
  else
  {
    Service = sub_180206F84(a1 - 64, a3, a4);
  }
  v11 = Service;
  if ( (v7 & 1) != 0 )
    sub_1800B27BC(v13);
  return v11;
}
