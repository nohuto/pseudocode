/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180170990
 * Callers:
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(void *p, void *pData)
{
  int v2; // r8d
  unsigned int v5; // ebx
  bool v6; // zf
  int v8; // r8d
  int v9; // r8d

  v2 = *((_DWORD *)pData + 2);
  v5 = 1;
  if ( v2 )
  {
    v8 = v2 - 1;
    if ( !v8 )
    {
      if ( **((_DWORD **)pData + 2) != *((_DWORD *)p + 2) )
        return v5;
      goto LABEL_4;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( *((_BYTE *)p + 33) && *((_BYTE *)p + 44) )
        goto LABEL_4;
      return v5;
    }
    if ( v9 != 1 )
      return v5;
    v6 = CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)p + 42, -1, 1) == 2;
  }
  else
  {
    v6 = *((_QWORD *)pData + 2) == *(_QWORD *)p;
  }
  if ( v6 )
  {
LABEL_4:
    v5 = 0;
    *(_QWORD *)pData = p;
  }
  return v5;
}
