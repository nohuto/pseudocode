/*
 * XREFs of ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180484430
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x180256980 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 */

__int64 __fastcall CCtrlExtIconBase::_GetIconLocationW(
        CCtrlExtIconBase *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int v7; // ebp
  char *v10; // r14
  PWSTR v11; // rax
  __int64 v12; // rdx
  int v13; // eax

  v7 = 1;
  *(_WORD *)a3 = 0;
  if ( (a2 & 1) == 0 )
  {
    v10 = (char *)this + 20;
    v11 = StrChrW((PCWSTR)this + 10, 0x2Cu);
    if ( v11 )
    {
      v7 = StringCchCopyNW(a3, a4, v10, (int)(((char *)v11 - (char *)this - 20) >> 1));
      if ( v7 >= 0 )
      {
        v12 = *((unsigned int *)this + 284);
        *a5 = v12;
        *a6 = 2;
        if ( *a5 )
        {
          v13 = *a5;
          if ( *a5 > 0 )
            v13 = 0;
          *a5 = v13;
        }
        else if ( *((_QWORD *)this + 141)
               || (LOBYTE(v12) = *((_BYTE *)this + 1144),
                   (int)CPL_FindCPLInfo((const unsigned __int16 *)v10, v12, (HICON *)this + 141, (int *)this + 285) >= 0) )
        {
          *a5 = *((_DWORD *)this + 285);
          *a6 |= 0x18u;
        }
      }
    }
  }
  return (unsigned int)v7;
}
