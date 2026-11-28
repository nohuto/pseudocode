/*
 * XREFs of FindNextStreamW @ 0x1800E7BD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

BOOL __stdcall FindNextStreamW(HANDLE hFindStream, LPVOID lpFindStreamData)
{
  unsigned int *v4; // rdi

  v4 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v4 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    BaseSetLastNTError(-1073741807);
    return 0;
  }
  else
  {
    *(_QWORD *)lpFindStreamData = *((_QWORD *)v4 + 1);
    memcpy_0((char *)lpFindStreamData + 8, v4 + 6, v4[1]);
    *((_WORD *)lpFindStreamData + ((unsigned __int64)v4[1] >> 1) + 4) = 0;
    if ( *v4 )
      *((_QWORD *)hFindStream + 2) += *v4;
    else
      *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
    return 1;
  }
}
