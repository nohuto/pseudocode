/*
 * XREFs of ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z @ 0x1802F1540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::EnumNameSpace(CMergedFolder *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  _DWORD *v6; // r8

  LODWORD(result) = 0;
  if ( a2 == -1 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 10);
    if ( v5 )
      LODWORD(result) = *v5;
    return (unsigned __int16)result;
  }
  else
  {
    v6 = (_DWORD *)*((_QWORD *)this + 10);
    if ( v6 )
      LODWORD(result) = *v6;
    if ( a2 >= (unsigned int)result )
    {
      return 2147942659LL;
    }
    else
    {
      *a3 = a2;
      return 0LL;
    }
  }
}
