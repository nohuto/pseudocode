/*
 * XREFs of ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18007C290
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180067250 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1802D5EE8 (-UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z.c)
 */

void __fastcall JointResize::OnSizeConstraintsQueried(
        JointResize *this,
        IApplicationView *view,
        tagSIZE minSize,
        tagSIZE maxSize)
{
  if ( BYTE1(this->m_settingsCache.ptr_) )
  {
    if ( SHIsSameObject_4(view, this->m_viewCollection.ptr_) )
    {
      BYTE1(this->m_settingsCache.ptr_) = 0;
      JointResize::UpdateSizeConstraints((JointResize *)((char *)this - 64), minSize, maxSize);
    }
  }
}
