/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x1802864E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

FeedbackHubApp *__fastcall FeedbackHubApp::`vector deleting destructor'(FeedbackHubApp *this, char a2)
{
  WindowsDeleteString(this->publisher.hstr_);
  this->publisher.hstr_ = 0LL;
  WindowsDeleteString(this->exeName.hstr_);
  this->exeName.hstr_ = 0LL;
  WindowsDeleteString(this->appVersion.hstr_);
  this->appVersion.hstr_ = 0LL;
  WindowsDeleteString(this->appId.hstr_);
  this->appId.hstr_ = 0LL;
  WindowsDeleteString(this->displayName.hstr_);
  this->displayName.hstr_ = 0LL;
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
