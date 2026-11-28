/*
 * XREFs of ?InvokeCommand@CContextMenuOnContextMenuArray@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18015EE00
 * Callers:
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804F4D20 (-InvokeCommand@CContextMenuReplaceVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::InvokeCommand(
        CContextMenuOnContextMenuArray *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 v2; // rbx
  int v5; // r8d
  unsigned int lpVerb_low; // edx
  __int64 result; // rax

  v2 = 0LL;
  v5 = -2147467259;
  if ( *((_DWORD *)this + 14) )
  {
    while ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
    {
      if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + v2 + 11) + 32LL))(
                   *((_QWORD *)this + v2 + 11),
                   a2);
        v5 = result;
        if ( (int)result >= 0 )
          return result;
      }
      else
      {
        lpVerb_low = LOWORD(a2->lpVerb);
        if ( lpVerb_low <= *((_DWORD *)this + v2 + 16) )
        {
          if ( (_DWORD)v2 )
            a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb_low - *((_WORD *)this + 2 * (unsigned int)(v2 - 1) + 32) - 1);
          return (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + v2 + 11) + 32LL))(
                   *((_QWORD *)this + v2 + 11),
                   a2);
        }
      }
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *((_DWORD *)this + 14) )
        return (unsigned int)v5;
    }
  }
  return (unsigned int)v5;
}
