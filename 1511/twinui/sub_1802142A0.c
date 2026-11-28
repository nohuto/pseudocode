/*
 * XREFs of sub_1802142A0 @ 0x1802142A0
 * Callers:
 *     sub_180211F24 @ 0x180211F24 (sub_180211F24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802142A0(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rdi
  int v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_180008184(&v5);
    v2 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 16);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 24) )
      return sub_180008184(&v5);
    sub_180008184(&v5);
    v2 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 24);
  }
  (**v2)(v2, &xmmword_1806AA888, &v5);
  if ( v5 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 48LL))(v5, &v4) >= 0 )
  {
    switch ( v4 )
    {
      case 1:
        *(_DWORD *)(a1 + 60) = 1;
        break;
      case 2:
        *(_DWORD *)(a1 + 60) = 2;
        break;
      case 3:
        *(_DWORD *)(a1 + 60) = 3;
        break;
      case 4:
        *(_DWORD *)(a1 + 60) = 4;
        break;
      case 5:
        *(_DWORD *)(a1 + 60) = 5;
        break;
      default:
        *(_DWORD *)(a1 + 60) = 0;
        break;
    }
  }
  return sub_180008184(&v5);
}
