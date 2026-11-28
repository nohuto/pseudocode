/*
 * XREFs of GroupInterfacesByFunction @ 0x1C0026358
 * Callers:
 *     CdcCallback @ 0x1C0025C20 (CdcCallback.c)
 *     GroupInterfacesByFunction @ 0x1C0026358 (GroupInterfacesByFunction.c)
 * Callees:
 *     FindInterfaceByClass @ 0x1C002622C (FindInterfaceByClass.c)
 *     GroupInterfacesByFunction @ 0x1C0026358 (GroupInterfacesByFunction.c)
 *     GroupSubordinateInterfaces @ 0x1C00264F4 (GroupSubordinateInterfaces.c)
 */

__int64 __fastcall GroupInterfacesByFunction(__int64 ****a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 ***InterfaceByClass; // rax
  int v5; // r10d
  __int64 ***v6; // rdi
  __int64 **v7; // rcx
  __int64 ****v8; // rax
  __int64 ***v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 **v12; // rcx
  __int64 ***v13; // rdx
  __int64 **v14; // rax
  __int64 ***v15; // rax
  __int64 *v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v18; // [rsp+28h] [rbp-8h]

  v2 = a2;
  v18 = &v17;
  v17 = (__int64 *)&v17;
  while ( 1 )
  {
    InterfaceByClass = (__int64 ***)FindInterfaceByClass(a1, a2, 8);
    v6 = InterfaceByClass;
    if ( !InterfaceByClass )
      break;
    v7 = *InterfaceByClass;
    v8 = (__int64 ****)InterfaceByClass[1];
    if ( v7[1] != (__int64 *)v6 || *v8 != v6 )
      __fastfail(3u);
    *v8 = (__int64 ***)v7;
    v7[1] = (__int64 *)v8;
    v9 = (__int64 ***)v18;
    *v6 = &v17;
    v6[1] = (__int64 **)v9;
    if ( *v9 != &v17 )
      __fastfail(3u);
    *v9 = (__int64 **)v6;
    v18 = (__int64 **)v6;
    v5 = GroupSubordinateInterfaces(a1, v6, v2);
    if ( v5 >= 0 )
    {
      v5 = GroupInterfacesByFunction(v6 + 2, v2);
      if ( v5 >= 0 )
        continue;
    }
    goto LABEL_8;
  }
  for ( ; v5 >= 0; v5 = GroupSubordinateInterfaces(a1, v13, v2) )
  {
    v13 = *a1;
    if ( *a1 == (__int64 ***)a1 )
      break;
    v14 = *v13;
    if ( v13[1] != (__int64 **)a1 || v14[1] != (__int64 *)v13 )
      __fastfail(3u);
    *a1 = (__int64 ***)v14;
    v14[1] = (__int64 *)a1;
    v15 = (__int64 ***)v18;
    *v13 = &v17;
    v13[1] = (__int64 **)v15;
    if ( *v15 != &v17 )
      __fastfail(3u);
    *v15 = (__int64 **)v13;
    v18 = (__int64 **)v13;
  }
LABEL_8:
  while ( 1 )
  {
    v10 = v17;
    if ( v17 == (__int64 *)&v17 )
      break;
    v11 = (__int64 *)*v17;
    if ( (__int64 **)v17[1] != &v17 || (__int64 *)v11[1] != v17 )
      __fastfail(3u);
    v17 = (__int64 *)*v17;
    v11[1] = (__int64)&v17;
    v12 = (__int64 **)a1[1];
    *v10 = (__int64)a1;
    v10[1] = (__int64)v12;
    if ( *v12 != (__int64 *)a1 )
      __fastfail(3u);
    *v12 = v10;
    a1[1] = (__int64 ***)v10;
  }
  return (unsigned int)v5;
}
