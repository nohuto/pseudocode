/*
 * XREFs of sub_1802E7880 @ 0x1802E7880
 * Callers:
 *     <none>
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

void __fastcall sub_1802E7880(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rax
  int v5; // eax

  if ( *(_DWORD *)(a3 + 20) <= 1u )
  {
    v4 = *(void **)(a3 + 8);
    if ( v4 == off_18075DF68 )
    {
      v5 = *(_DWORD *)(a3 + 32);
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          *(_DWORD *)(a1 + 56) = 0;
          sub_1801489A4(a1 + 80);
        }
      }
      else
      {
        GsDriverEntry_0(a1 + 80, *(_QWORD *)a3);
        if ( !*(_DWORD *)(a1 + 56) )
          *(_DWORD *)(a1 + 56) = 1;
      }
    }
    else if ( v4 == off_18075DF70 )
    {
      *(_BYTE *)(a3 + 32) = 1;
      *(_BYTE *)(a3 + 16) = 1;
    }
  }
}
