/*
 * XREFs of NlDispatchDeviceControl @ 0x1C009AE50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NlDispatchDeviceControl(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  int v4; // edx

  v3 = IoctlDispatchTable;
  v4 = 0;
  while ( a1 != *v3 )
  {
    ++v4;
    v3 += 2;
    if ( (__int64)v3 >= (__int64)&____PchSym__00_KxulyqvxgPillgKxunrmrlUmvgrlUdukUyzhvUpvimvoUlyquivUznwGEUkivxlnkOlyq_km_base )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = -1073741823;
      IofCompleteRequest((PIRP)a2, 0);
      return 3221225473LL;
    }
  }
  return ((__int64 (__fastcall *)(__int64, __int64))IoctlDispatchTable[2 * v4 + 1])(a1, a2);
}
