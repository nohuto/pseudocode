/*
 * XREFs of ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800CE9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::SetFindData(CFileSysBindData *this, const _WIN32_FIND_DATAW *pfd)
{
  __int64 result; // rax
  _WIN32_FIND_DATAW *p_fd; // rcx
  __int128 v4; // xmm1

  result = 4LL;
  p_fd = &this->_fd;
  do
  {
    *(_OWORD *)&p_fd->dwFileAttributes = *(_OWORD *)&pfd->dwFileAttributes;
    *(_OWORD *)&p_fd->ftLastAccessTime.dwHighDateTime = *(_OWORD *)&pfd->ftLastAccessTime.dwHighDateTime;
    *(_OWORD *)&p_fd->nFileSizeLow = *(_OWORD *)&pfd->nFileSizeLow;
    *(_OWORD *)&p_fd->cFileName[2] = *(_OWORD *)&pfd->cFileName[2];
    *(_OWORD *)&p_fd->cFileName[10] = *(_OWORD *)&pfd->cFileName[10];
    *(_OWORD *)&p_fd->cFileName[18] = *(_OWORD *)&pfd->cFileName[18];
    *(_OWORD *)&p_fd->cFileName[26] = *(_OWORD *)&pfd->cFileName[26];
    p_fd = (_WIN32_FIND_DATAW *)((char *)p_fd + 128);
    v4 = *(_OWORD *)&pfd->cFileName[34];
    pfd = (const _WIN32_FIND_DATAW *)((char *)pfd + 128);
    *(_OWORD *)&p_fd[-1].cAlternateFileName[6] = v4;
    --result;
  }
  while ( result );
  *(_OWORD *)&p_fd->dwFileAttributes = *(_OWORD *)&pfd->dwFileAttributes;
  *(_OWORD *)&p_fd->ftLastAccessTime.dwHighDateTime = *(_OWORD *)&pfd->ftLastAccessTime.dwHighDateTime;
  *(_OWORD *)&p_fd->nFileSizeLow = *(_OWORD *)&pfd->nFileSizeLow;
  *(_OWORD *)&p_fd->cFileName[2] = *(_OWORD *)&pfd->cFileName[2];
  *(_OWORD *)&p_fd->cFileName[10] = *(_OWORD *)&pfd->cFileName[10];
  return result;
}
