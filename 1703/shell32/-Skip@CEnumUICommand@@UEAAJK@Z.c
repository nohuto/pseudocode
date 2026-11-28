/*
 * XREFs of ?Skip@CEnumUICommand@@UEAAJK@Z @ 0x180215C10
 * Callers:
 *     ?Skip@CEnumUICommand@@W7EAAJK@Z @ 0x180113FE0 (-Skip@CEnumUICommand@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumUICommand::Skip(CEnumUICommand *this, int a2)
{
  unsigned int *v2; // rax
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  unsigned int v5; // edx

  v2 = (unsigned int *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  v5 = *((_DWORD *)this + 13) + a2;
  if ( v4 >= v5 )
  {
    v3 = v5;
  }
  else if ( v2 )
  {
    v3 = *v2;
  }
  *((_DWORD *)this + 13) = v3;
  return 0LL;
}
