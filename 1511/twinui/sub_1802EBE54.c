/*
 * XREFs of sub_1802EBE54 @ 0x1802EBE54
 * Callers:
 *     sub_1802EA6E4 @ 0x1802EA6E4 (sub_1802EA6E4.c)
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 * Callees:
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 */

__int64 __fastcall sub_1802EBE54(__int64 a1, __int64 *a2, IMalloc_vtbl *a3)
{
  unsigned __int64 v3; // rdi
  int v6; // ebp
  IMalloc_vtbl *v7; // r8
  __int64 v8; // rsi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdx
  __int64 v10; // r14
  __int64 v11; // rdx

  v3 = a2[1];
  v6 = sub_1802EB948((__int64)a3, v3, a3);
  if ( v6 >= 0 && v3 )
  {
    v8 = 0LL;
    do
    {
      AddRef = a3->AddRef;
      v10 = *a2;
      if ( AddRef != (ULONG (__cdecl *)(IUnknown *__hidden))a3->Alloc
        || (int)sub_1802EB948((__int64)a3, (unsigned __int64)AddRef + 1, v7) >= 0 )
      {
        v11 = (__int64)a3->QueryInterface + 56 * (__int64)++a3->AddRef - 56;
        if ( v11 )
        {
          *(_OWORD *)v11 = *(_OWORD *)(v8 + v10);
          *(_OWORD *)(v11 + 16) = *(_OWORD *)(v8 + v10 + 16);
          *(_OWORD *)(v11 + 32) = *(_OWORD *)(v8 + v10 + 32);
          *(_QWORD *)(v11 + 48) = *(_QWORD *)(v8 + v10 + 48);
        }
      }
      v8 += 80LL;
      --v3;
    }
    while ( v3 );
  }
  return (unsigned int)v6;
}
