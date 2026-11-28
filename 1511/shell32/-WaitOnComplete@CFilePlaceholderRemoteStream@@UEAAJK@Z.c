/*
 * XREFs of ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180499890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x1804999F4 (-_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::WaitOnComplete(CFilePlaceholderRemoteStream *this, unsigned int a2)
{
  __int64 v2; // rbp
  int v4; // ebx
  unsigned int v5; // edx
  unsigned __int64 v6; // r14
  DWORD v7; // eax

  v2 = 0LL;
  v4 = -2144927470;
  v5 = a2 / 0x3E8;
  v6 = v5;
  if ( v5 )
  {
    while ( v4 == -2144927470 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 32LL))(
             *((_QWORD *)this + 15),
             0LL,
             0LL);
      if ( v4 >= 0 )
      {
        if ( *((_DWORD *)this + 38) == -2144927471 )
        {
          v4 = -2144927471;
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
          if ( v4 >= 0 )
          {
            v7 = WaitForSingleObject(*((HANDLE *)this + 10), 0x3E8u);
            if ( v7 )
            {
              v4 = -2144927470;
              if ( v7 != 258 )
                v4 = -2147418113;
            }
          }
        }
        if ( ++v2 < v6 )
          continue;
      }
      if ( v4 != -2144927470 )
        return (unsigned int)v4;
      goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    CFilePlaceholderRemoteStream::_SetIsTimeout((CFilePlaceholderRemoteStream *)((char *)this - 32), 1);
  }
  return (unsigned int)v4;
}
