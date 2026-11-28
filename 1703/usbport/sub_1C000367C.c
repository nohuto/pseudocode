/*
 * XREFs of sub_1C000367C @ 0x1C000367C
 * Callers:
 *     sub_1C0001A3C @ 0x1C0001A3C (sub_1C0001A3C.c)
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C0001DB0 @ 0x1C0001DB0 (sub_1C0001DB0.c)
 *     sub_1C0002450 @ 0x1C0002450 (sub_1C0002450.c)
 *     sub_1C00025F8 @ 0x1C00025F8 (sub_1C00025F8.c)
 *     sub_1C0002820 @ 0x1C0002820 (sub_1C0002820.c)
 *     sub_1C0002938 @ 0x1C0002938 (sub_1C0002938.c)
 *     sub_1C000321C @ 0x1C000321C (sub_1C000321C.c)
 *     sub_1C000337C @ 0x1C000337C (sub_1C000337C.c)
 *     sub_1C000346C @ 0x1C000346C (sub_1C000346C.c)
 *     sub_1C00395AC @ 0x1C00395AC (sub_1C00395AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000367C(__int64 a1, __int64 a2, int a3, int a4)
{
  _DWORD *v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax

  v5 = *(_DWORD **)(a1 + 64);
  if ( *v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v5, 0x4F444648uLL, 0LL);
  v6 = ((unsigned __int8)v5[418] + 1) & 7;
  v5[418] = v6;
  v6 *= 32LL;
  *(_DWORD *)((char *)v5 + v6 + 5520) = a4;
  *(_DWORD *)((char *)v5 + v6 + 5524) = v5[420];
  *(_DWORD *)((char *)v5 + v6 + 5528) = a3;
  *(_QWORD *)((char *)v5 + v6 + 5536) = a2;
  result = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)((char *)v5 + v6 + 5544) = MEMORY[0xFFFFF78000000014];
  v5[420] = a3;
  return result;
}
