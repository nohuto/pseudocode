/*
 * XREFs of AlePostProcessClassify @ 0x1C013B8A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AlePostProcessClassify(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, __int64, _QWORD *, __int64, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r10
  __int64 result; // rax

  if ( *(_BYTE *)(a6 + 65) )
  {
    v11 = a7;
    if ( a7 )
    {
      do
      {
        if ( *(_QWORD *)(v11 + 24) == *a9 )
          break;
        v11 = *(_QWORD *)(v11 + 80);
      }
      while ( v11 );
      if ( v11 )
      {
        if ( *(_BYTE *)(v11 + 1) )
        {
          if ( *(_BYTE *)(v11 + 36)
            && (!*(_BYTE *)(v11 + 3) || *(_QWORD *)(v11 + 8) == a4 || (*(_DWORD *)(v11 + 16) & 1) == 0) )
          {
            result = a11;
            *(_OWORD *)a11 = *(_OWORD *)(v11 + 40);
            *(_OWORD *)(a11 + 16) = *(_OWORD *)(v11 + 56);
            *(_QWORD *)(a11 + 32) = *(_QWORD *)(v11 + 72);
            return result;
          }
        }
        else if ( *(_BYTE *)(v11 + 3) && (*(_QWORD *)(v11 + 8) == a4 || (*(_DWORD *)(v11 + 16) & 1) == 0) )
        {
          result = a11;
          *(_DWORD *)a11 = 4098;
          return result;
        }
      }
    }
  }
  return a1(a2, a3, a4, a5, a9, a10, a11);
}
