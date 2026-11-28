/*
 * XREFs of ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x180508580
 * Callers:
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x180508994 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18021F44C (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?Init@CAce@@QEAAJPEAXKEE@Z @ 0x18050882C (-Init@CAce@@QEAAJPEAXKEE@Z.c)
 */

__int64 __fastcall CAce::CreateInstance(void *a1, __int64 a2, __int64 a3, __int64 a4, struct CAce **a5)
{
  int v6; // edi
  CAce *v7; // rax
  unsigned int v8; // r8d
  unsigned __int8 v9; // r9
  CAce *v10; // rbx
  unsigned __int8 v12; // [rsp+20h] [rbp-18h]

  v6 = -2147024882;
  *a5 = 0LL;
  v7 = (CAce *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 1) = 0;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *(_WORD *)v7 = 0;
    *((_WORD *)v7 + 1) = 8;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v6 = CAce::Init(v10, a1, v8, v9, v12);
    if ( v6 < 0 )
      CAce::`scalar deleting destructor'((HLOCAL *)v10);
    else
      *a5 = v10;
  }
  return (unsigned int)v6;
}
