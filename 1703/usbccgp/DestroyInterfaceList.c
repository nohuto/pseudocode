/*
 * XREFs of DestroyInterfaceList @ 0x1C002B758
 * Callers:
 *     BuildInterfaceList @ 0x1C002A9E8 (BuildInterfaceList.c)
 *     CdcCallback @ 0x1C002B290 (CdcCallback.c)
 *     DestroyInterfaceList @ 0x1C002B758 (DestroyInterfaceList.c)
 * Callees:
 *     DestroyInterfaceList @ 0x1C002B758 (DestroyInterfaceList.c)
 */

void __fastcall DestroyInterfaceList(__int64 **a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == (__int64 *)a1 )
      break;
    v3 = *v2;
    if ( (__int64 **)v2[1] != a1 || *(__int64 **)(v3 + 8) != v2 )
      __fastfail(3u);
    *a1 = (__int64 *)v3;
    *(_QWORD *)(v3 + 8) = a1;
    DestroyInterfaceList(v2 + 2);
    ExFreePoolWithTag(v2, 0);
  }
}
